#pragma once
#include "..\..\clr\ManagedObject.hpp"
class System::Action_1_via::effect::EffectPlayer_;
#pragma pack(push, 1)
class via::effect::script::RequestEffectFromFsmParam : public via::clr::ManagedObject {
public:
    uint32_t _ContainerID; // 0x10
    uint32_t _ElementID; // 0x14
    int32_t _ExternalIndex; // 0x18
    char pad_1c[0x4];
    System::Action_1_via::effect::EffectPlayer_* _Func; // 0x20
}; // Size: 0x28
#pragma pack(pop)
