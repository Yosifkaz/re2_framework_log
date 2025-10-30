#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::FlagConditionStrict;
#pragma pack(push, 1)
class chainsaw::QuestMapInfo : public chainsaw::AppObjectBase {
public:
    class EnemyMapPosition : public chainsaw::AppObjectBase {
    public:
        bool _IsDefaultSetting; // 0x10
        char pad_11[0xf];
        via::vec3 _GamePosition; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class EnemyMapPosition__ {
    }; // Size: 0x0

    class Enemy : public chainsaw::AppObjectBase {
    public:
        int32_t _CharaID; // 0x10
        char pad_14[0x4];
        chainsaw::QuestMapInfo::EnemyMapPosition__* _Positions; // 0x18
    }; // Size: 0x20

    bool _Enable; // 0x10
    char pad_11[0x7];
    chainsaw::QuestMapInfo::Enemy* _EnemyInfo; // 0x18
}; // Size: 0x20
#pragma pack(pop)
