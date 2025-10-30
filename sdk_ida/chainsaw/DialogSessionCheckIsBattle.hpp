#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::DialogSessionCheckIsBattle : public via::clr::ManagedObject {
public:
    chainsaw::ContextID* _Target; // 0x10
    bool _Value; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
