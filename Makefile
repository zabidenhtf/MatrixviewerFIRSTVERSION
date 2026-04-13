all:
	g++ -Wall -Wextra -Werror -g source/main.cpp source/ui/header.cpp source/ui/button.cpp source/engine/window.cpp -o matviewer `sdl2-config --cflags --libs`

