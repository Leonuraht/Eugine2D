#pragma once
#include <SDL3/SDL.h>
#include <cstddef>
#include <cstdint>

/*
 *    PROVIDES BASIC ENTITY-COMPONENT-SYSTEM
 */

namespace Relations {
struct flags {
  std::uint8_t a;
};
} // namespace Relations

class Component {
private:
  int8_t val;
  Relations::flags Flag{3};

public:
  Component() = default;
  ~Component();
};

template <std::size_t comps> class Entity {
private:
  Component array[comps];

public:
  Entity() = default;
  ~Entity();
};

template <std::size_t comps> class Character : public Entity<comps> {
private:
  SDL_Texture *icon;
};
