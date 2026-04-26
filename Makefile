.PHONY: all, clean

all: program
program: main.o StackImplementation.o Stack.o
	g++ main.o StackImplementation.o Stack.o -o test
main.o: main.cpp Stack.h StackImplementation.h Implementation.h 
	g++ -c main.cpp
StackImplementation.o: StackImplementation.cpp StackImplementation.h Implementation.h
	g++ -c StackImplementation.cpp
Stack.o: Stack.cpp Stack.h StackImplementation.h Implementation.h
	g++ -c Stack.cpp
clean:
	rm -f main.o Stack.o StackImplementation.o test
