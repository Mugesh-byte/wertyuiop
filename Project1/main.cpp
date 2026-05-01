#include<stdio.h>
#include<stdlib.h>
#include<SDL3/SDL.h>
#include "fonts.h"
#include <stb_image.h>
#include<iostream>

void sdl_check_code(int code) {
	if (code < 0) {
		fprintf(stderr,"SDL ERROR:%s\n",SDL_GetError());
		exit(1);
	}
}
SDL_Surface* surface_from_file(const char* path) {
	int x, y, n;
	unsigned char* pixels = stbi_load(path, &x, &y, &n,STBI_rgb_alpha);
}

auto sdl_check_ptr(auto ptr) {
	if (ptr == NULL) {
		fprintf(stderr, "SDL ERROR:%s\n", SDL_GetError());
		exit(1);
	}
	return ptr;
}
int main(void){
	SDL_Init(SDL_INIT_VIDEO);

	SDL_Window* window = sdl_check_ptr(SDL_CreateWindow("nothing for now", 800, 800,SDL_WINDOW_RESIZABLE));

	SDL_Renderer* renderer = sdl_check_ptr(SDL_CreateRenderer(window, NULL));

	SDL_Surface* surface = SDL_CreateSurfaceFrom(128,64,SDL_PIXELFORMAT_ABGR64,letters,504);


	SDL_Texture* texture = sdl_check_ptr(SDL_CreateTexture(renderer,SDL_PIXELFORMAT_INDEX8,SDL_TEXTUREACCESS_STATIC,128,64));
	bool quit = false;
	while (!quit) {
		SDL_Event event = { 0 };
		while (SDL_PollEvent(&event)) {
			switch (event.type) {
			case SDL_EVENT_QUIT: {
				quit = true;
			}break;
			}
		}
		sdl_check_code(SDL_SetRenderDrawColor(renderer, 255, 255, 255, 1));
		sdl_check_code(SDL_RenderClear(renderer));
		SDL_RenderPresent(renderer);
	}

	SDL_Quit();
	
}