#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NoticePoint;
#pragma pack(push, 1)
class chainsaw::CameraAimAssistParam : public via::clr::ManagedObject {
public:
    chainsaw::NoticePoint* Target; // 0x10
    float Speed; // 0x18
    bool IsAimAssist; // 0x1c
    char pad_1d[0x3];
    int32_t AimAssistStartCount; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
