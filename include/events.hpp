#include "ecs.hpp"

/*
 *    PROVIDES INPUT EVENTS 
 */

class Events {
private:
  SDL_Event e;
};

template <std::size_t comps>
class Reaction : public Events, public Entity<comps> {
public:
  Reaction() = default;
};
