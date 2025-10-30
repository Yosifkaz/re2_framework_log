#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Cp1021HudDefeatAddMediator;
class chainsaw::SimpleAntiMemoryCheatInteger;
class via::GameObject;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::MercenariesScoreCounter::AddScore_;
class SimultaneousDefeatBonusParam__;
#pragma pack(push, 1)
class chainsaw::MercenariesScoreCounter : public chainsaw::AppObjectBase {
public:
    class AddScore : public via::clr::ManagedObject {
    public:
        via::GameObject* TargetEnemy; // 0x10
        int32_t AddEntryScore; // 0x18
        int32_t AddEntryBulletRushBonusScore; // 0x1c
        int32_t AddEntryComboBonusScore; // 0x20
        char pad_24[0xc];
        System::Nullable_1_via::vec3_ Position; // 0x30
    }; // Size: 0x6c

    class AddScore__ {
    }; // Size: 0x0

    chainsaw::Cp1021HudDefeatAddMediator* _HudMediator_k__BackingField; // 0x10
    chainsaw::SimpleAntiMemoryCheatInteger* _Score; // 0x18
    chainsaw::SimpleAntiMemoryCheatInteger* _AddEntryScore; // 0x20
    chainsaw::SimpleAntiMemoryCheatInteger* _AddEntryComboBonusScoreNormal; // 0x28
    chainsaw::SimpleAntiMemoryCheatInteger* _AddEntryComboBonusScoreUnique; // 0x30
    chainsaw::SimpleAntiMemoryCheatInteger* _AddEntryBulletRushBonusScore; // 0x38
    int32_t _AddEntryUniqueScoreGUI; // 0x40
    bool _IsBonusTime; // 0x44
    bool _IsReservedBonusTime; // 0x45
    char pad_46[0x2];
    float _BonusTimer; // 0x48
    float _LimitBonusTime; // 0x4c
    float _BonusScoreRate; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::MercenariesScoreCounter::AddScore_* _AddScoreList; // 0x58
    via::threading::SimpleReaderWriterLock* _VariablesLock; // 0x60
    chainsaw::MercenariesScoreUserData::SimultaneousDefeatBonusParam__* _SimultaneousDefeatBonusParams; // 0x68
    float _DefeatBonusTime; // 0x70
    bool _IsGrace; // 0x74
    char pad_75[0x3];
    float _GraceTimer; // 0x78
    int32_t _GraceNum; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
