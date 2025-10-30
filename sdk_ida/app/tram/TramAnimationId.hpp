#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class app::tram::TramAnimationId : public via::clr::ManagedObject {
public:
    uint32_t BankId; // 0x10
    uint32_t MotionId; // 0x14
    bool IsMirror; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
