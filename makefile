add: build
	g++ test.cpp -o build/main -Iinclude -L./build -llogutil -Ibuild/.cbuild/logutil/include -Wl,-rpath,'$$ORIGIN'
	./build/main

build:
	mkdir build