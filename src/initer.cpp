#include "initer.hpp"
#include "common.hpp"

init_vars init_basic() {
  init_vars vars{false, nullptr, nullptr};
  if (SDL_Init(SDL_INIT_VIDEO) == false) {
    log_error("SDL INIT FAILED");
    return vars;
  }
  SDL_CreateWindowAndRenderer("_opengl_ base", screenwidth, screenheight,
                              SDL_WINDOW_RESIZABLE, &vars.window,
                              &vars.renderer);
  if (vars.window == nullptr) {
    log_error("SDL WINDOW CREATION FAILED", SDL_LOG_CATEGORY_VIDEO);
    return vars;
  }
  if (vars.renderer == nullptr) {
    log_error("SDL RENDERER CREATION FAILED", SDL_LOG_CATEGORY_VIDEO);
    return vars;
  }
  vars.status = true;
  return vars;
}

void clean_basic(init_vars vars) {
  SDL_DestroyRenderer(vars.renderer);
  vars.renderer = nullptr;
  SDL_DestroyWindow(vars.window);
  vars.window = nullptr;
  SDL_Quit();
}
