// 军队管理类：所有单位的增删查改
#ifndef ARMY_MANAGER_H_
#define ARMY_MANAGER_H_

#include <memory>
#include <string>
#include <vector>

#include "unit.h"
#include "hero.h"
#include "enemy.h"

namespace abyss {

// 在这里声明你的管理类
   class Manager ：public BattleContext
   {
       public:
       vector<unique_ptr<Unit>> enemy_;
       vector<unique_ptr<Unit>> hero_;
       void SpawnEnemy(const std::string& id, const std::string& name, int hp, int atk);
       void SpawnEnemyUnit(std::shared_ptr<class Unit> unit);
       void SpawnHero(const std::string& id, const std::string& name, int hp, int atk);
       std::vector<class Unit*> AliveOf(bool hero_side);
}  // namespace abyss

#endif  // ARMY_MANAGER_H_
