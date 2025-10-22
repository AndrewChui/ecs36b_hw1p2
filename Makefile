CXX=g++
CXXFLAGS=-Wall

Fraction.o: Fraction.cpp Fraction.h
	$(CXX) -c Fraction.cpp
testFraction.o: testFraction.cpp Fraction.h
	$(CXX) -c testFraction.cpp
testFraction: testFraction.o Fraction.o
	$(CXX) -o $@ $^

execs = testFraction

clean:
	rm -f $(execs) *.o
