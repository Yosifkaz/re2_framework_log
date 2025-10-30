#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::HorizontalFaceInfo;
class chainsaw::VerticalFaceInfo;
#pragma pack(push, 1)
class chainsaw::AnalyzeInfo : public via::clr::ManagedObject {
public:
    via::vec3 _AnalyzeBasePos_k__BackingField; // 0x10
    char pad_2c[0x4];
    chainsaw::VerticalFaceInfo* _WallInfo_k__BackingField; // 0x30
    bool _IsFence_k__BackingField; // 0x38
    char pad_39[0x7];
    via::vec3 _WallEdgePosition_k__BackingField; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
