#ifndef PLAYER_H
#define PLAYER_H

#include <godot_cpp/classes/area2d.hpp>
#include <godot_cpp/classes/animated_sprite2d.hpp>
#include <godot_cpp/classes/collision_shape2d.hpp>

namespace godot{
  class Player : public Area2D{
    GDCLASS(Player, Area2D)

    private:
      AnimatedSprite2D* animatedSprite2d;
      CollisionShape2D* collisionShape2d;

      int speed;

    protected:
      static void _bind_methods();

    public:
      int get_speed();
      void set_speed(int p_speed);

      Player();
      ~Player();

      void _ready() override;
      void _process(double delta) override;
  };
}

#endif
