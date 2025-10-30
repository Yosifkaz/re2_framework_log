#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::TerrainAnalyzer;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_WallCheck : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class CheckDirectionType__ {
    }; // Size: 0x0

    class CheckDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::TerrainAnalyzer* _TerrainAnalyzer_k__BackingField; // 0x28
    System::Guid _TaskGuid_k__BackingField; // 0x30
    via::vec3 InitialDamageVec; // 0x50
}; // Size: 0x6c
#pragma pack(pop)
