all:
	g++ -I src/include -L src/lib -o window main.cpp -lmingw32 -lSDL2main -lSDL2