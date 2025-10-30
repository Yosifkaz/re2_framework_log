#pragma once
#include "..\..\System\Enum.hpp"
#include ".\PostEffectControllerUnitRoot.hpp"
class chainsaw::Timer;
class chainsaw::posteffect::param::DepthOfField;
#pragma pack(push, 1)
class chainsaw::posteffect::DepthOfFieldController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_54[0x54];
    float _BaseFocusDistance; // 0xa8
    float _BaseSensorSize; // 0xac
    float _BaseFNumber; // 0xb0
    char pad_b4[0x4];
    chainsaw::Timer* _ReturnBlendTimer; // 0xb8
    bool _EventDOFSleep; // 0xc0
    bool _UseActionCameraTarget; // 0xc1
    char pad_c2[0x2];
    float _ActionCameraFocusOffset; // 0xc4
    int32_t _CurrentState; // 0xc8
    char pad_cc[0x4];
    chainsaw::posteffect::param::DepthOfField* _PreviousActionParam; // 0xd0
    chainsaw::Timer* _TurningOffTimer; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
