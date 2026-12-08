
FROM gcc:13

WORKDIR /app

RUN apt-get update && apt-get install -y \
    build-essential \
    cmake \
    make \
    gdb \
    git \
    bash \
    valgrind \
    && rm -rf /var/lib/apt/lists/*

COPY . .

CMD ["tail", "-f", "/dev/null"]
