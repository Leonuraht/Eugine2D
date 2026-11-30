#pragma once
#include <SDL3/SDL.h>
#include <SDL3/SDL_init.h>
#include <SDL3/SDL_log.h>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_surface.h>
#include <SDL3/SDL_video.h>

/*
 *    PROVIDES BASIC INIT AND CLOSING TECH
 */

const int screenwidth = 800;
const int screenheight = 600;

// basic variables
struct init_vars {
  bool status;
  SDL_Window *window;
  SDL_Renderer *renderer;
};

// inits the window and renderer
init_vars init_basic();
// destroys window and renderer and quits sdl
void clean_basic(init_vars vars);
