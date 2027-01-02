#include "robot.h"

namespace abyss {

// 在这里实现三个我方单位
        Hero::Hero(std::string id, std::string name, int hp, int atk,int protect)
            : id_(std::move(id)),name_(std::move(name)),hp_(hp),max_hp_(hp),atk_(atk),
        bool Hero::IsHero() {return true; }
        int Hero::power() { return atk_; }

}  // namespace abyss
