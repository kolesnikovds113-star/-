CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

TARGET = main

SRC = main.cpp DynamicArray.cpp ArrTxt.cpp ArrCSV.cpp
HEADERS = DynamicArray.h ArrTxt.h ArrCSV.h

$(TARGET): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) *.o *.txt *.csv
