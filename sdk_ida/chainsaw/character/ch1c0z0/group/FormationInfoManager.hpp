#pragma once
#include ".\Ch1c0GroupElementManagerBase.hpp"
class FormationSetting;
class chainsaw::Ch1c0z0GroupUserData;
class chainsaw::Ch1c0ReferencePoint;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::FormationInfoManager : public chainsaw::character::ch1c0z0::group::Ch1c0GroupElementManagerBase {
public:
    chainsaw::Ch1c0z0GroupUserData* _GroupUserData_k__BackingField; // 0x18
    chainsaw::Ch1c0z0GroupUserData::FormationSetting* _CurrentFormationSetting_k__BackingField; // 0x20
    int32_t _FormationUniqueID_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0ReferencePoint* _ReferencePoint_k__BackingField; // 0x30
    System::Int32__* _SquadCapacityList; // 0x38
    int32_t __SquadCapacityListLength_k__BackingField; // 0x40
    int32_t _InUseGatherDataIndex_k__BackingField; // 0x44
    int32_t _PrevUseGatherDataIndex_k__BackingField; // 0x48
    float _DPointExclusionRad_k__BackingField; // 0x4c
    bool _UseSyncVoice_k__BackingField; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
