# Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment1 part B
#This code is the make file to run 4 cpp files without crashing after the first one aborts

#have the target to be test0 to 3
all: Test0 Test1 Test2 Test3

# have 4 executables for each of the cpp files so that i can run them all
Test0: AListTestAddRight.cpp
	g++ -Wall -o Test0 AListTestAddRight.cpp
Test1: AListTestAddLeft.cpp
	g++ -Wall -o Test1 AListTestAddLeft.cpp
Test2: AListTestRemoveRight.cpp
	g++ -Wall -o Test2 AListTestRemoveRight.cpp
Test3: AListTestRemoveLeft.cpp
	g++ -Wall -o Test3 AListTestRemoveLeft.cpp

#make a make run which runs each cpp, using a - behind them to go over all 4 cpps, so that when the first one aborts, it runs all the other 3 too
run: Test0 Test1 Test2 Test3 
	-./Test0 
	-./Test1 
	-./Test2 
	-./Test3

# make a clean for them
clean:
	rm -f Test0


	rm -f Test1
	rm -f Test2
	rm -f Test3
