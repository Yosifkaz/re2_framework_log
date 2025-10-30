#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::DialogSessionCharaKindInLength : public via::clr::ManagedObject {
public:
    chainsaw::ContextID* _Target; // 0x10
    float _Length; // 0x18
    bool _Within; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)
