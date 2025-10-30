#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ChapterID__;
#pragma pack(push, 1)
class chainsaw::SoundSuperiorManager : public chainsaw::AppObjectBase {
public:
    class Settings : public via::clr::ManagedObject {
    public:
        chainsaw::ChapterID__* _ChapterIdList; // 0x10
        float _MaxPlayerHp; // 0x18
        float _MinPlayerHp; // 0x1c
        float _MaxCntBattleEnemyDist; // 0x20
        int32_t _MaxBattleEnemyCnt; // 0x24
        float _CoefA; // 0x28
        float _CoefB; // 0x2c
    }; // Size: 0x30

    class Settings__ {
    }; // Size: 0x0

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        int32_t newChapter; // 0x10
    }; // Size: 0x14

    uint32_t _RtpcSuperior; // 0x10
    char pad_14[0x4];
    chainsaw::SoundSuperiorManager::Settings__* _SettingsList; // 0x18
    chainsaw::SoundSuperiorManager::Settings* CurrentSettings; // 0x20
    float _SuperiorValue; // 0x28
    float _SuperiorPlayerHp; // 0x2c
    float _SuperiorEnemyCnt_k__BackingField; // 0x30
    int32_t _SuperiorEnemyCntVal; // 0x34
}; // Size: 0x38
#pragma pack(pop)
