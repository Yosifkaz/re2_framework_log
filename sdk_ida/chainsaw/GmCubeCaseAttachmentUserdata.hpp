#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmCubeCaseAttachmentUserdata : public chainsaw::AppUserdataBase {
public:
    float _RotationTIme; // 0x20
    int32_t _RotationEaseType; // 0x24
    char pad_28[0x8];
    via::vec3 _PreviewCubeLocalPos; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
