__COMP = g++
__CXXFLAGS = -std=c++17 -D__TE_MAJOR=1 -D__TE_MINOR=0 -D__TE_PATCH=0 -D__TE_BUILD=3 -D__TE_NAME="\"Tecma Engine\""
__FLAGS = -lvulkan

__DST = build/TecmaEngine
__SRC = build/TecmaEngine.cpp $(wildcard include/_*/*.cpp)
__OBJ = $(__SRC:.cpp=.o)

ifdef __linux__
	__CXXFLAGS += -D__TE_OS_LINUX
ifdef WAYLAND_DISPLAY
	__CXXFLAGS += -D__TE_LINUX_WAYLAND
endif

ifdef DISPLAY
	__CXXFLAGS += -D__TE_LINUX_XLIB
	__FLAGS += -lX11
endif

endif

ifdef WIN32
	__CXXFLAGS += -D__TE_OS_WIN32
else ifdef WIN64
	__CXXFLAGS += -D__TE_OS_WIN64
endif

ifneq ($(and $(__APPLE__),$(__MACH__)),)
	__CXXFLAGS += -D__TE_OS_MAC
endif

all: clean $(__DST)

$(__DST): $(__OBJ)
	$(__COMP) -g -O0 -fsanitize=address -fno-omit-frame-pointer -O1 $(__OBJ) -Iinclude -o $@ $(__FLAGS)

# -fsanitize=address -g
# -g -O0 -fsanitize=address -fno-omit-frame-pointer -O1

%.o: %.cpp
	$(__COMP) -g -O0 -fsanitize=address -fno-omit-frame-pointer -O1 -c $< -Iinclude -o $@ $(__CXXFLAGS)

clean: 
	@find . -path "./include/_*/*.o" -type f -delete
	@find . -path "./build/*.o" -type f -delete
	@rm -f $(__DST)
