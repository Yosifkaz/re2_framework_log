#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DialogSessionCheckItemKindID : public via::clr::ManagedObject {
public:
    int32_t _Target; // 0x10
    int32_t _Item; // 0x14
    bool _Value; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
