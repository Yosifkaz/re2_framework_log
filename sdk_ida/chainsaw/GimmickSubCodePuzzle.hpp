#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CommonCurve;
class System::String;
class via::Joint;
class chainsaw::MaterialParamAnimatior;
class chainsaw::FloatAnimationCounter;
#pragma pack(push, 1)
class chainsaw::GimmickSubCodePuzzle : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class InputType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InputType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _FaceNum; // 0x50
    int32_t _InitialFaceIndex; // 0x54
    System::String* _JointName; // 0x58
    uint32_t _JointHash; // 0x60
    char pad_64[0x4];
    chainsaw::CommonCurve* _RollCurve; // 0x68
    float _RollTime; // 0x70
    char pad_74[0x4];
    System::String* _MatAnimKey; // 0x78
    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    int32_t _Input; // 0x88
    char pad_8c[0x4];
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x90
    chainsaw::FloatAnimationCounter* _FloatAnim; // 0x98
    via::Joint* _Joint; // 0xa0
    int32_t _CurrentFaceIndex; // 0xa8
    float _OldRot; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
