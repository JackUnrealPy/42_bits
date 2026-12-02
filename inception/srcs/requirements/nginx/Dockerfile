FROM debian:bookworm

ARG DOMAIN_NAME

RUN apt-get update
RUN apt-get install -y 	nginx \
			openssl
RUN mkdir -p /etc/nginx/certs

RUN openssl req -x509 -nodes -days 365 \
  -newkey rsa:2048 \
  -keyout /etc/nginx/certs/inception.key \
  -out /etc/nginx/certs/inception.crt \
  -subj "/CN=${DOMAIN_NAME}" \
  -addext "subjectAltName=DNS:${DOMAIN_NAME}"

RUN rm -f /etc/nginx/sites-enabled/default

COPY conf/nginx.conf /etc/nginx/conf.d/default.conf

CMD ["nginx","-g", "daemon off;"]

EXPOSE 443
