#include "army_manager.h"

namespace abyss {

// 在这里实现管理类
    void Manager::SpawnEnemy(const std::string& id, const std::string& name, int hp, int atk,int quaprotect)
    {
        auto u = make_shared<Monster>(id, name, hp, atk, quaprotect);
        enemy_.push_back(u);
        u -> Announce();
     }
     void Manager::SpawnEnemyUnit(std::shared_ptr<class Unit> unit)
     {
         enemy.push_back(unit);
         unit -> Announce();
     }
     void Manager::SpawnHero(const std::string& id, const std::string& name, int hp, int atk,int quaprotect)
    {
        auto u = make_shared<Monster>(id, name, hp, atk, quaprotect);
        enemy_.push_back(u);
        u -> Announce();
     }
     void Manager::std::vector<class Unit*> AliveOf(bool hero_side)
     {
         std::vector<class Unit*> output;
         const auto& autoselect = hero_side ? hero_ : enemy_)
         for(auto& p->autoselect)
         {
             if(p.Alive())
             output.push_back(p.get());
         }
         return output;
      }
     
}  // namespace abyss
