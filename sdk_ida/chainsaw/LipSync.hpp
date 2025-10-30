#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\app\facial\LipSync.hpp"
class chainsaw::ILipSync;
#pragma pack(push, 1)
class chainsaw::LipSync : public app::facial::LipSync {
public:
    class VoiceTypeMotionData : public via::clr::ManagedObject {
    public:
        char pad_10[0x10];
        int32_t _VoiceType; // 0x20
    }; // Size: 0x24

    class VoiceTypeMotionData__ {
    }; // Size: 0x0

    class Parameter : public app::facial::LipSync::Parameter {
    public:
        chainsaw::LipSync::VoiceTypeMotionData__* _VoiceTypeMotionData; // 0x40
    }; // Size: 0x48

    chainsaw::ILipSync* _Interface_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
