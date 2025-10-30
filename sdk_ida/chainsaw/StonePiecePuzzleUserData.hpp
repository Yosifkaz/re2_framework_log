#pragma once
#include "..\System\Enum.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::StonePiecePuzzleUserData : public chainsaw::AppUserdataBase {
public:
    class Frame : public chainsaw::AppObjectBase {
    public:
        int32_t _DefaultPanelType; // 0x10
        int32_t _CorrectPanelType; // 0x14
        bool _isMissPanel; // 0x18
        char pad_19[0x3];
        int32_t _DropItem; // 0x1c
    }; // Size: 0x20

    class Frame__ {
    }; // Size: 0x0

    class AdjFrames : public chainsaw::AppObjectBase {
    public:
        int32_t L_Frame; // 0x10
        int32_t R_Frame; // 0x14
        int32_t D_Frame; // 0x18
    }; // Size: 0x1c

    class RotationPoint : public chainsaw::AppObjectBase {
    public:
        int32_t _RotateType; // 0x10
        char pad_14[0x4];
        chainsaw::StonePiecePuzzleUserData::AdjFrames* _adjFrame; // 0x18
    }; // Size: 0x20

    class RotationPoint__ {
    }; // Size: 0x0

    class FrameType__ {
    }; // Size: 0x0

    class FrameType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float UpValueY; // 0x20
    float UpTime; // 0x24
    float RotationTime; // 0x28
    int32_t RotateEaseType; // 0x2c
    float DownTime; // 0x30
    char pad_34[0x4];
    chainsaw::StonePiecePuzzleUserData::Frame__* _Frames; // 0x38
    chainsaw::StonePiecePuzzleUserData::RotationPoint__* RotationPoints; // 0x40
}; // Size: 0x48
#pragma pack(pop)
