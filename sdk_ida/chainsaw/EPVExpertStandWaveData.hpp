#pragma once
#include "..\via\effect\script\EPVDataBase.hpp"
#include "..\via\effect\script\EPVExpertDataElement.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EPVExpertStandWaveData : public via::effect::script::EPVDataBase {
public:
    class EPVExpertStandWaveElement : public via::effect::script::EPVExpertDataElement {
    public:
        System::String* _TriggerName; // 0x50
        int32_t _EmitStampCount; // 0x58
        bool _IsEmitStampFirstTime; // 0x5c
        char pad_5d[0x3];
        int32_t _StampOrderID; // 0x60
        char pad_64[0x4];
    }; // Size: 0x68

    class EPVExpertStandWaveElement__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
