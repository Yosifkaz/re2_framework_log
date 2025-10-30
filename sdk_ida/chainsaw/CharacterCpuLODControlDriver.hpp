#pragma once
#include ".\CharacterBodyDriver.hpp"
class System::Action_1_chainsaw::LODControlUserData::LOD_LEVEL_;
class via::Joint;
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::CharacterCpuLODControlDriver : public chainsaw::CharacterBodyDriver {
public:
    System::Action_1_chainsaw::LODControlUserData::LOD_LEVEL_* OnChangedLODLevel; // 0x38
    via::Joint* _LODJoint_k__BackingField; // 0x40
    System::Collections::Generic::List_1_System::Single_* _LODDistanceSqList_k__BackingField; // 0x48
    int32_t _CurrentLODLevel_k__BackingField; // 0x50
    int32_t _PrevLODLevel_k__BackingField; // 0x54
}; // Size: 0x58
#pragma pack(pop)
