#include "replace.hpp"
 
static std::string	process_line(std::string line, std::string from, std::string to)
{
	size_t	pos;

	pos = line.find(from);
	while(pos != std::string::npos)
	{
		line.erase(pos, from.length());
		line.insert(pos, to);
		pos = line.find(from, pos + to.length());
	}
	return (line);
}

static int	open_files(std::ifstream &infile,std::ofstream &outfile, char *file)
{
	std::string		outfilename;
	
	infile.open(file, std::fstream::in);
	if (!infile.is_open())
	{
		std::cout << "error opening input file" << std::endl;
		return (0);
	}
	outfilename = outfilename.append(file);
	outfilename = outfilename.append(".replace");
	outfile.open(outfilename.c_str(), std::fstream::out);
	if (!outfile.is_open())
	{
		std::cout << "error opening output file" << std::endl;
		return (0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	std::ifstream	infile;
	std::ofstream	outfile;
	
	std::string		line;
	std::string		from;
	std::string		to;
	
	if (argc != 4)
	{
		std::cout << "arguments: <filename> <s1> <s2>" << std::endl;
		return (0);
	}
	if (!argv[2][0])
	{
		std::cout << "s1 cannot be empty!" << std::endl;
		return (0);
	}
	if (!open_files(infile, outfile, argv[1]))
		return (1);
	from = argv[2];
	to = argv[3];
	while (getline(infile, line))
		outfile << process_line(line, from, to) << std::endl;
	return (0);
}
