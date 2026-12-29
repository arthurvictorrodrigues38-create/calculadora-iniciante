CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -O2

PREFIX = /usr/local
TARGET = build/calculadora
SOURCE = src/main.cpp

all: $(TARGET)

$(TARGET): $(SOURCE)
	mkdir -p build
	$(CXX) $(CXXFLAGS) $(SOURCE) -o $(TARGET)

install: $(TARGET)
	install -Dm755 $(TARGET) $(DESTDIR)$(PREFIX)/bin/calculadora

uninstall:
	rm -f $(DESTDIR)$(PREFIX)/bin/calculadora

clean:
	rm -f $(TARGET)

.PHONY: all install uninstall clean
