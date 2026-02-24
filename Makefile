CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Werror 

SRCS = src/tokenizer.cpp src/index.cpp src/document.cpp src/main.cpp
OBJS_DIR = obj
OBJS = $(addprefix $(OBJS_DIR)/, $(notdir $(SRCS:.cpp=.o)))

TARGET = index

all: $(TARGET)
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)
$(OBJS_DIR)/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS_DIR)/*.o
	rm -f $(TARGET)