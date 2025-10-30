#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\soundlib\SoundObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundGuvTrigger : public soundlib::SoundObjectBase {
public:
    System::Guid _FlagId; // 0x10
    uint32_t _TriggerId; // 0x30
    bool _Positioned; // 0x34
    char pad_35[0xb];
    via::vec3 _Position; // 0x40
    char pad_5c[0x4];
    bool _TriggerOnStart; // 0x60
    char pad_61[0xf];
}; // Size: 0x70
#pragma pack(pop)
