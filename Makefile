CXX = clang++
CXXFLAGS = -std=c++17 -Wall -Wextra

# Targets
TARGET_DEMO = linkedlist_demo
TARGET_DRIVER = lab6_driver

# Source files
SOURCES_DEMO = main.cpp
SOURCES_DRIVER = driver.cpp

HEADERS = LinkedList.h LinkedStr.h

all: $(TARGET_DEMO) $(TARGET_DRIVER)

$(TARGET_DEMO): $(SOURCES_DEMO) LinkedList.h
	$(CXX) $(CXXFLAGS) -o $(TARGET_DEMO) $(SOURCES_DEMO)

$(TARGET_DRIVER): $(SOURCES_DRIVER) LinkedStr.h
	$(CXX) $(CXXFLAGS) -o $(TARGET_DRIVER) $(SOURCES_DRIVER)

run-demo: $(TARGET_DEMO)
	./$(TARGET_DEMO)

run-driver: $(TARGET_DRIVER)
	./$(TARGET_DRIVER)

run: $(TARGET_DEMO) $(TARGET_DRIVER)
	@echo "Running demo..."
	@./$(TARGET_DEMO)

clean:
	rm -f $(TARGET_DEMO) $(TARGET_DRIVER)

.PHONY: all run run-demo run-driver clean
