#pragma once
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::Ch8gaz0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    bool _CounterAttack; // 0x420
    bool _IsBurned_k__BackingField; // 0x421
    char pad_422[0x2];
    float _LoiteringTargetUpdateInterval; // 0x424
    chainsaw::Timer* _FindIntervalTimer; // 0x428
    chainsaw::Timer* _PlayerTouchIntervalTimer; // 0x430
    chainsaw::Timer* _PlayerTouchSeparateIntervalTimer; // 0x438
    System::Collections::Generic::List_1_chainsaw::ContextID_* _IgnoreTargetContextIDs; // 0x440
    uint32_t AttackKeyNameHash; // 0x448
    bool _IsPlayerTouch; // 0x44c
    bool _IsEnemyTouch; // 0x44d
    char pad_44e[0x2];
}; // Size: 0x450
#pragma pack(pop)
