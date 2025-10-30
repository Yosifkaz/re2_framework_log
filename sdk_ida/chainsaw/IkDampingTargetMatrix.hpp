#pragma once
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::DampingMat4;
#pragma pack(push, 1)
class chainsaw::IkDampingTargetMatrix : public via::clr::ManagedObject {
public:
    via::mat4 _TargetMatrix_k__BackingField; // 0x10
    char pad_60[0x30];
    chainsaw::DampingMat4* _DampingStatus_k__BackingField; // 0x90
    char pad_98[0x8];
}; // Size: 0xa0
#pragma pack(pop)
