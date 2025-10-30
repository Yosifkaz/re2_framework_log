#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::TreasureCombinePositionSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Position; // 0x10
    int32_t _Shape; // 0x14
    int32_t _JointKind; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
