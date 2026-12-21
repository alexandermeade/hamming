
.PHONY: build clean run

SRC=./src/*.c

build: 
	gcc $(SRC) -o ./build/main
clean: 
	rm -rf ./build/*
run: 
	./build/main
