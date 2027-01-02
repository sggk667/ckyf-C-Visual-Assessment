// 三关的敌人配置
//
// 每一关的敌人名单与数值见左侧任务简报的「关卡设计表」。
// 你要自己设计一种数据结构，把三关的配置表达出来。
#include "army_manager.h"
namespace abyss {

// 在这里定义三关的配置
    void Battle(int order)
        {
            for(auto u : hero)
            { u.hp = hp_max_;}
            if(order == 1)
                SpawnEnemy(gob1, "哥布林",55,16,0)
                spawnEnemy(gob2, "哥布林",55,16,0)
                SpawnEnemy(a1, "骷髅弓箭手",40,12,0)
                SpawnEnemy(a2, "骷髅弓箭手",40,12,0)
                SpawnEnemy(a3, "骷髅弓箭手",40,12,0)
}  // namespace abyss
