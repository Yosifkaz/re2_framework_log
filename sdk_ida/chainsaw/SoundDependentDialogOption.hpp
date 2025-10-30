#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::SoundDependentDialogOption : public via::clr::ManagedObject {
public:
    bool _IsDependsSound_k__BackingField; // 0x10
    char pad_11[0x3];
    float _MinimumTime_k__BackingField; // 0x14
}; // Size: 0x18
#pragma pack(pop)
