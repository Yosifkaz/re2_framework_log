#pragma once
#include ".\CharacterBodyDriver.hpp"
class via::Joint;
class System::Action_1_chainsaw::LODControlUserData::LOD_LEVEL_;
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::CharacterLODControlDriver : public chainsaw::CharacterBodyDriver {
public:
    int32_t _BaseLODLevel_k__BackingField; // 0x38
    char pad_3c[0x4];
    System::Action_1_chainsaw::LODControlUserData::LOD_LEVEL_* OnChangedLODLevel; // 0x40
    via::Joint* _LODJoint; // 0x48
    System::Collections::Generic::List_1_System::Single_* _LODDistanceSqList; // 0x50
    int32_t _CurrentLODLevel; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
