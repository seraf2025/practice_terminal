# 1. Настройки компилятора и флагов
CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17

# 2. Имя готовой программы
TARGET   = terminal

# 3. Автоматический поиск всех файлов .cpp в текущей папке
SRCS     = $(wildcard *.cpp)
OBJS     = $(SRCS:.cpp=.o)

# Default-цель при вызове "make"
all: $(TARGET)

# 4. Правило сборки финального исполняемого файла
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# 5. Правило компиляции каждого .cpp файла в объектный .o файл
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# 6. Команда очистки проекта от временных файлов (make clean)
clean:
	rm -f $(OBJS) $(TARGET)