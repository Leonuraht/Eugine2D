#pragma once
#include <SDL3/SDL.h>

/*
 *    PROVIDES COMMON/SHARED FUNCTIONS
 */

// logs error
void log_error(const char *text, int category = SDL_LOG_CATEGORY_APPLICATION);

