#pragma once
#include ".\EPVDataBase.hpp"
#include ".\EPVStandardData.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVExpertAutoIsLandingData : public via::effect::script::EPVDataBase {
public:
    class AutoIsLandingElement : public via::effect::script::EPVStandardData::Element {
    public:
        class eNoHitAction__ {
        }; // Size: 0x0

        class eNoHitAction : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        float SearchDistance; // 0x130
        float IntervalFrame; // 0x134
        float IntervalFrameAmplitude; // 0x138
        int32_t NoHitAction; // 0x13c
        bool TimerForceRequest; // 0x140
        char pad_141[0x3];
    }; // Size: 0x144

    class AutoIsLandingElement__ {
    }; // Size: 0x0

    char pad_50[0x10];
    uint32_t Version; // 0x60
}; // Size: 0x64
#pragma pack(pop)
