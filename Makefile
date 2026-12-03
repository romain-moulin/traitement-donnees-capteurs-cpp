CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -MMD -MP
TARGET = main.exe
SRCS = main.cpp server.cpp sensor.cpp scheduler.cpp data.cpp temperature_sensor.cpp humidity_sensor.cpp pressure_sensor.cpp light_sensor.cpp sound_sensor.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	.\$(TARGET)

-include $(OBJS:.o=.d)

clean:
	del /f /q *.o *.d $(TARGET) 2>nul || rm -f *.o *.d $(TARGET)