#pragma once
#include ".\GimmickContext.hpp"
#pragma pack(push, 1)
class chainsaw::AccDataDoorLike : public chainsaw::GimmickContext::AccessoryData {
public:
    bool IsInteracted; // 0x10
}; // Size: 0x11
#pragma pack(pop)
