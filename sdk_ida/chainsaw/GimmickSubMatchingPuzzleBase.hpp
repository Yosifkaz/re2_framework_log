#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Primitive;
class chainsaw::FloatAnimationCounter;
class chainsaw::CommonCurve;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GimmickSubMatchingPuzzleBase : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsFrontSide; // 0x50
    char pad_51[0x3];
    int32_t _Routine; // 0x54
    int32_t _Rno_k__BackingField; // 0x58
    char pad_5c[0x4];
    via::render::Primitive* _Primitive; // 0x60
    bool _HasTurnRequest; // 0x68
    char pad_69[0x7];
    chainsaw::FloatAnimationCounter* _TurnAnim; // 0x70
    float _TurnTime; // 0x78
    char pad_7c[0x4];
    chainsaw::CommonCurve* _TurnCurve; // 0x80
    System::Action* _OnTurnEnd; // 0x88
}; // Size: 0x90
#pragma pack(pop)
