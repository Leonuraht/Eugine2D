#include "initer.hpp"
#include "texture.hpp"
#include <SDL3/SDL.h>
#include <SDL3/SDL_error.h>
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_init.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_oldnames.h>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_stdinc.h>
#include <SDL3/SDL_surface.h>
#include <SDL3/SDL_video.h>
#include <SDL3_image/SDL_image.h>

SDL_Renderer *renderer = nullptr;
SDL_Window *window = nullptr;

bool poll_events(bool &quit, SDL_Event &e);

int main(int argc, char *argv[]) {
  init_vars basic = init_basic();
  if (!basic.status)
    return -1;
  window = basic.window;
  renderer = basic.renderer;

  Texture texture1("/home/nura/immg.png", renderer);

  SDL_Event e;
  SDL_zero(e);
  bool quit = false;
  const bool *keystates = SDL_GetKeyboardState(nullptr);
  Uint8 bgcol[] = {0xFF, 0xFF, 0xFF};

  while (quit == false) {
    bool changed = poll_events(quit, e);

    if (keystates[SDL_SCANCODE_UP])
      bgcol[0] = 0xD6;

    SDL_SetRenderDrawColor(renderer, bgcol[0], bgcol[1], bgcol[2], 0xFF);
    SDL_RenderClear(renderer);
    texture1.render((float)(screenwidth - texture1.width) / 2,
                    (float)(screenheight - texture1.height) / 2, renderer);
    SDL_RenderPresent(renderer);
  }

  clean_basic(basic);
  return 0;
}

bool poll_events(bool &quit, SDL_Event &e) {
  bool changed = false;
  while (SDL_PollEvent(&e)) {
    if (e.type == SDL_EVENT_QUIT) {
      quit = true;
    } else if (e.type == SDL_EVENT_KEY_DOWN) {
      changed = true;
      switch (e.key.key) {
      case SDLK_ESCAPE:
        quit = true;
        break;
      case SDLK_UP:
        break;
      }
    }
  }
  return changed;
}
