#include "player.h"

// Print
#include <godot_cpp/variant/utility_functions.hpp>
//UtilityFunctions::print();

namespace godot{
  void Player::_bind_methods(){
    ClassDB::bind_method(D_METHOD("get_speed"), &Player::get_speed);
    ClassDB::bind_method(D_METHOD("set_speed", "p_speed"), &Player::set_speed);
    ADD_PROPERTY(PropertyInfo(Variant::INT, "Speed"), "set_speed", "get_speed");

    //ClassDB::bind_method(D_METHOD("get_x"), &Player::get_x);
    //ClassDB::bind_method(D_METHOD("set_x", "p_x"), &Player::set_x);
    //ADD_PROPERTY(PropertyInfo(Variant::INT, "X", PROPERTY_HINT_RANGE, "-1000,1000,1,suffix:m"), "set_x", "get_x");
  }

  int Player::get_speed(){
    return speed;
  }

  void Player::set_speed(int p_speed){
    speed = p_speed;
  }

  Player::Player(){
    //Initialize
    speed = 400;
  }

  Player::~Player(){
    //Cleanup
    //TODO: Delete aniamtedSprite2d
  }

  void Player::_ready(){
    if(!(animatedSprite2d = get_node<AnimatedSprite2D>("AnimatedSprite2D"))){
      UtilityFunctions::print("Creating AnimatedSprite2D");

      animatedSprite2d = memnew(AnimatedSprite2D);
      animatedSprite2d->set_name("AnimatedSprite2D");
      animatedSprite2d->set_visible(true);
      add_child(animatedSprite2d);
      animatedSprite2d->set_owner(this);
      set_editable_instance(animatedSprite2d, true);
    }

    if(!(collisionShape2d = get_node<CollisionShape2D>("CollisionShape2D"))){
      UtilityFunctions::print("Creating CollisionShape2D");

      collisionShape2d = memnew(CollisionShape2D);
      collisionShape2d->set_name("CollisionShape2D");
      collisionShape2d->set_visible(true);
      add_child(collisionShape2d);
      collisionShape2d->set_owner(this);
      set_editable_instance(collisionShape2d, true);
    }
  }

  void Player::_process(double delta){
  }
}
