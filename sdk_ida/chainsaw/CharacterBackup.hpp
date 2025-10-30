#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AccessoryID__;
class chainsaw::ContextID;
class StampData__;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::CharacterBackup : public chainsaw::AppObjectBase {
public:
    uint32_t _EdgeVersion_k__BackingField; // 0x10
    bool _Unsavable_k__BackingField; // 0x14
    char pad_15[0x3];
    chainsaw::ContextID* _ContextID; // 0x18
    uint32_t _Version; // 0x20
    int32_t _MaxHP; // 0x24
    int32_t _HP; // 0x28
    char pad_2c[0x4];
    System::Int32__* _BreakPartsHP; // 0x30
    chainsaw::EffectRecordManager::StampData__* _StampDatas; // 0x38
    chainsaw::AccessoryID__* _AccessoryIds; // 0x40
    bool _IsEliminated; // 0x48
    char pad_49[0x7];
    via::vec3 _Position; // 0x50
    char pad_6c[0x4];
    int32_t _CurrentStageID; // 0x70
    char pad_74[0xc];
}; // Size: 0x80
#pragma pack(pop)
