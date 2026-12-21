
.PHONY: build clean run

build: 
	gcc ./src/main.c -o ./build/main
clean: 
	rm -rf ./build/*
run: 
	./build/main
