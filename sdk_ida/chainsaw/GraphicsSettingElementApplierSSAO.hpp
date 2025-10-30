#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GraphicsSettingElementApplierSSAO : public chainsaw::AppObjectBase {
public:
    char pad_10[0x1c];
    bool _RequestedDisablePS4AO; // 0x2c
}; // Size: 0x2d
#pragma pack(pop)
