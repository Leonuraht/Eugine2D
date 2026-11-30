#include "texture.hpp"
#include "common.hpp"
#include <SDL3/SDL_rect.h>
#include <SDL3/SDL_render.h>

Texture::Texture(const char *path, SDL_Renderer *renderer) {
  SDL_Surface *temp = nullptr;
  if (temp = SDL_LoadPNG(path); temp == nullptr) {
    log_error("IMAGE LOADING FAILED");
  } else {
    if (texture = SDL_CreateTextureFromSurface(renderer, temp);
        texture == nullptr) {
      log_error("SDL TEXTURE CREATION FAILED");
    } else {
      width = temp->w / 3; // BOOHOO
      height = temp->h / 3;
    }
    SDL_DestroySurface(temp);
  }
}

void destroy_textures(std::vector<Texture> texs) {
  for (Texture i : texs) {
    SDL_DestroyTexture(i.texture);
  }
}

void Texture::render(float x, float y, SDL_Renderer *renderer) {
  SDL_FRect destrect = {x, y, static_cast<float>(width),
                        static_cast<float>(height)};
  SDL_RenderTexture(renderer, texture, nullptr, &destrect);
}
