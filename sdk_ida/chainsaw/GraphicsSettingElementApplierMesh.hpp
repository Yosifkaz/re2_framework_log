#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GraphicsSettingElementApplierMesh : public chainsaw::AppObjectBase {
public:
    char pad_10[0x1c];
    int32_t _PlatformFoliageOffSet; // 0x2c
    int32_t _PCFoliageLODOffset; // 0x30
    int32_t _FoliageLODOffSet; // 0x34
}; // Size: 0x38
#pragma pack(pop)
