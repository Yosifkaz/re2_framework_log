#pragma once
#include ".\AppObjectBase.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::OffDone : public chainsaw::AppObjectBase {
public:
    chainsaw::CheckFlagSettings::Param* Flag; // 0x10
    bool IsDone; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
