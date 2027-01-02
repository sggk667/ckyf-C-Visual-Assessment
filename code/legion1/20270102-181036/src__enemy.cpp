#include "enemy.h"

namespace abyss {

// 在这里实现所有敌人类型
         Monster:: Monster(std::string id, std::string name, int hp, int atk);
         bool Monster::IsHero() { return false; };
         int Monster::power() { return atk_; };
         void Monster::OnTurn(BattleContext& ctx);
}  // namespace abyss
