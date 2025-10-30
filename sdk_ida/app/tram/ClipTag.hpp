#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class app::tram::ClipTag : public via::clr::ManagedObject {
public:
    int32_t BankIndex; // 0x10
    int32_t ClipIndex; // 0x14
    bool IsMirrorByMotionList; // 0x18
    bool IsMirrorByUser; // 0x19
    char pad_1a[0x2];
}; // Size: 0x1c
#pragma pack(pop)
