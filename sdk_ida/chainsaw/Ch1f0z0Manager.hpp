#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1f0z0DogGotoPoint_;
class chainsaw::Ch1f0z0ThrowGannardSpawnPointController;
class System::Object;
class System::Collections::Generic::List_1_chainsaw::Ch1f0z0NpcAttackPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1f0z0RockPoint_;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::List_1_chainsaw::Ch1f0z0ThrowGannardPoint_;
class System::Collections::Generic::List_1_chainsaw::Ch1f0z0MoveGimmick_;
class System::Collections::Generic::List_1_chainsaw::Ch1f0z0HeadUpdater_;
class chainsaw::Ch8g0z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0Manager : public AppSingletonBase {
public:
    System::Collections::Generic::List_1_chainsaw::Ch1f0z0RockPoint_* _RockPointList_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::Ch1f0z0DogGotoPoint_* _DogGotoPointList_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::Ch1f0z0ThrowGannardPoint_* _ThrowGannardPointList_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::Ch1f0z0NpcAttackPoint_* _NpcAttackPointList_k__BackingField; // 0x28
    System::Collections::Generic::List_1_via::GameObject_* _RockGimmickList_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::Ch1f0z0MoveGimmick_* _MoveGimmickList_k__BackingField; // 0x38
    int32_t _MoveGimmickMaxLane_k__BackingField; // 0x40
    char pad_44[0x4];
    System::Object* RockThrowLockObj; // 0x48
    bool _IsRockThrowPlayerHit_k__BackingField; // 0x50
    bool _IsRockThrowBreakShake_k__BackingField; // 0x51
    char pad_52[0x2];
    int32_t _RockHitCount_k__BackingField; // 0x54
    bool _IsDieDemoCalled_k__BackingField; // 0x58
    bool _IsHouseBreakTypeFront_k__BackingField; // 0x59
    char pad_5a[0x2];
    int32_t _HoleEscapeVoiceCount_k__BackingField; // 0x5c
    float _HoleEscapeVoiceTimer_k__BackingField; // 0x60
    int32_t _RecordNormalDeadCount_k__BackingField; // 0x64
    bool _RequestHoleEscapeVoice_k__BackingField; // 0x68
    char pad_69[0x7];
    System::Object* HoleLockObj; // 0x70
    float _HoleNaviCostUpTime_k__BackingField; // 0x78
    char pad_7c[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1f0z0HeadUpdater_* _Ch1f0z0HeadList_k__BackingField; // 0x80
    chainsaw::Ch8g0z0HeadUpdater* _Ch8g0z0Head_k__BackingField; // 0x88
    chainsaw::Ch1f0z0ThrowGannardSpawnPointController* _ThrowGannardSpawnPointController_k__BackingField; // 0x90
}; // Size: 0x98
#pragma pack(pop)
