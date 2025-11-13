#Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment2 part A
# This is my make file for our Bimap, with targeting the testbimap.cpp...
all: TestBiMap # make my target as testbimap

# Build the executable 
TestBiMap: TestBiMap.cpp QuadraticProbing.cpp BiMap.h QuadraticProbing.h dsexceptions.h # i need all the files here to compile
	g++ -Wall -o TestBiMap TestBiMap.cpp QuadraticProbing.cpp 
#i need all the cpps up here


# make the make clean
clean:
	rm -f TestBiMap