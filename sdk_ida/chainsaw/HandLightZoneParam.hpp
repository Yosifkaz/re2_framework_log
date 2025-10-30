#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::IESLightParam;
#pragma pack(push, 1)
class chainsaw::HandLightZoneParam : public chainsaw::AppBehaviorBase {
public:
    class Mode__ {
    }; // Size: 0x0

    class Priority__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _LightMode; // 0x50
    int32_t EnforcePriority; // 0x54
    chainsaw::IESLightParam* _RefIESLightParam; // 0x58
    bool _UseAssistLightParam; // 0x60
    char pad_61[0x3];
    float _AssistLightIntensity; // 0x64
    bool _UseAdditionalAssistLightParam; // 0x68
    char pad_69[0x3];
    float _AdditionalAssistLightIntensity; // 0x6c
    System::Guid _OnFlag; // 0x70
    int32_t _DefaultLightMode; // 0x90
    bool _PauseCheckPlayer; // 0x94
    char pad_95[0xb];
}; // Size: 0xa0
#pragma pack(pop)
