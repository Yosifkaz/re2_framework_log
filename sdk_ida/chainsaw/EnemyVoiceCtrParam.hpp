#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::EnemyVoiceCtrKeyNameListParam_;
#pragma pack(push, 1)
class chainsaw::EnemyVoiceCtrParam : public chainsaw::AppObjectBase {
public:
    chainsaw::NameHash* _CtrKeyNameHash; // 0x10
    System::Collections::Generic::List_1_chainsaw::EnemyVoiceCtrKeyNameListParam_* _KeyNameList; // 0x18
    float _IntervalTimer; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
