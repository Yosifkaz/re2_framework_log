#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::SoundGuvRtpc : public via::clr::ManagedObject {
public:
    System::Guid _FlagId; // 0x10
    bool _SetOnStart; // 0x30
    char pad_31[0x3];
    uint32_t _RtpcId; // 0x34
    float _RtpcValue; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
