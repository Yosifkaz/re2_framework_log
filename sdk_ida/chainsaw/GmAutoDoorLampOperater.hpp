#pragma once
#include "..\via\Float4.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::GmAutoDoorBase;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::GmAutoDoorLampOperater : public chainsaw::AppBehaviorBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Float4 _Red; // 0x50
    System::String* _MaterialName; // 0x70
    via::render::Mesh* _Mesh; // 0x78
    uint32_t _MatIndex; // 0x80
    uint32_t _IntensityIndex; // 0x84
    uint32_t _ColorIndex; // 0x88
    char pad_8c[0x4];
    chainsaw::GmAutoDoorBase* _gmDoorBase; // 0x90
    int32_t _State; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
