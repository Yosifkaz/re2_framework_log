#pragma once
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::IkManipulator : public via::clr::ManagedObject {
public:
    bool _Enabled_k__BackingField; // 0x10
    char pad_11[0xf];
    via::mat4 _WorldMatrix_k__BackingField; // 0x20
}; // Size: 0x70
#pragma pack(pop)
