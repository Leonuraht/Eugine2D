#pragma once
#include <SDL3/SDL_render.h>
#include <SDL3_image/SDL_image.h>
#include <vector>

/*
 *    PROVIDES BASIC TEXTURE CREATION AND DELETION TECH
 */

class Texture {
public:
  int width, height;
  // creates texture
  Texture(const char *path, SDL_Renderer *renderer);
  // renders texture
  void render(float x, float y, SDL_Renderer *renderer);
  // destroy texture
  friend void destroy_textures(std::vector<Texture> tex);

private:
  SDL_Texture *texture = nullptr;
};


