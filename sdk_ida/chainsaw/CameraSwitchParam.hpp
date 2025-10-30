#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CameraCurveParam;
#pragma pack(push, 1)
class chainsaw::CameraSwitchParam : public via::clr::ManagedObject {
public:
    float SwitchFrame; // 0x10
    int32_t SwitchMode; // 0x14
    chainsaw::CameraCurveParam* Curve; // 0x18
    bool IsSyncPrevParam; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
