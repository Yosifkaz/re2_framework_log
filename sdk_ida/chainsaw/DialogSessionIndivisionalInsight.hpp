#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::DialogSessionIndivisionalInsight : public via::clr::ManagedObject {
public:
    int32_t _InsightType; // 0x10
    char pad_14[0x4];
    chainsaw::ContextID* _Target; // 0x18
    via::vec3 _Offset; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
