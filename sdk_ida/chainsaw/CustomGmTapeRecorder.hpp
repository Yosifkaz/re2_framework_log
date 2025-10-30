#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::Joint__;
#pragma pack(push, 1)
class chainsaw::CustomGmTapeRecorder : public chainsaw::AppBehaviorBase {
public:
    class TapePhase__ {
    }; // Size: 0x0

    class TapePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _RotationSpeed; // 0x50
    int32_t TapeRecorderFileID; // 0x54
    via::GameObject* _Tape; // 0x58
    via::Joint__* _ReelJoints; // 0x60
    int32_t _CurrentTapePhase; // 0x68
    char pad_6c[0x4];
    chainsaw::PortrayalSettings* _Portray; // 0x70
}; // Size: 0x78
#pragma pack(pop)
