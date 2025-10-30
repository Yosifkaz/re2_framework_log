#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class app::tram::TramMatchingResult : public via::clr::ManagedObject {
public:
    uint32_t BankId; // 0x10
    uint32_t MotionId; // 0x14
    float StartFrame; // 0x18
    bool IsNeedMirror; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
