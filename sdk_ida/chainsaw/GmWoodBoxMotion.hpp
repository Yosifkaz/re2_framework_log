#pragma once
#include "..\System\Guid.hpp"
#include ".\GmWoodBoxBase.hpp"
class chainsaw::GmWoodBoxMotion;
class chainsaw::ContextID;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmWoodBoxMotion : public chainsaw::GmWoodBoxBase {
public:
    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWoodBoxMotion* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    int32_t _BreakLevel; // 0x130
    bool _InterpRotation; // 0x134
    bool _UseSequence; // 0x135
    char pad_136[0x2];
    int32_t _HitCount; // 0x138
    char pad_13c[0x4];
    via::GameObject* _ObjBefore; // 0x140
    via::GameObject* _ObjAfter; // 0x148
    via::physics::Colliders* _Cols; // 0x150
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x158
    float _TimerHit; // 0x160
    bool _IsHitOld; // 0x164
    char pad_165[0x3];
    int32_t _CntHit; // 0x168
    char pad_16c[0x4];
}; // Size: 0x170
#pragma pack(pop)
