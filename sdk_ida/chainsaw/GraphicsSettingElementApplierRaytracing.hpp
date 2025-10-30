#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GraphicsSettingElementApplierRaytracing : public chainsaw::AppObjectBase {
public:
    char pad_10[0x1c];
    bool _DisableReleaseBlasOnDrawDisabled_k__BackingField; // 0x2c
    System::Nullable_1_System::Boolean_ _RequestedDisableReleaseBlasOnDrawDisabled; // 0x2d
}; // Size: 0x3f
#pragma pack(pop)
