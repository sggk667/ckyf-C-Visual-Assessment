#include "enemy.h"

namespace abyss {

// 在这里实现所有敌人类型
        Hero::Hero(std::string id, std::string name, int hp, int atk,int quaprotect)
            : id_(std::move(id)), name_(std::move(name)), hp_(hp), max_hp_(hp), atk_(atk), quaprotect_(quaprotect) {}
        bool Hero::IsHero() const override {return true; }
        int Hero::power() { return atk_; }

}  // namespace abyss
