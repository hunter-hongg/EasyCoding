CPP = g++
SRC_DIR = src
INC_DIR = include 
TARGET_DIR = target 

all:
	g++ $(SRC_DIR)/*.cpp -c -I$(INC_DIR)
	mkdir .obj -p 
	mv *.o .obj 
	ar rcs target/libeasycoding.a .obj/*.o 
	rm -r .obj/*
	g++ -fPIC $(SRC_DIR)/*.cpp -shared -o target/libeasycoding.so -I$(INC_DIR)
copy:
	cp include/*.hpp test/include/
	cp target/*.a test/lib/static/
	cp target/*.so test/lib/shared/
pack:
	cp -r include release/
	cp -r target release/
	rm -r release/lib
	mv release/target release/lib
	rm -r release/include/*~

