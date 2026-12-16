
.PHONY: build clean run

build: 
	gcc ./main.c -o ./build/main
clean: 
	rm -rf ./build/*
run: 
	./build/main
