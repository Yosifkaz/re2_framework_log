#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch6CommonBTreeUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _McForceRun; // 0x10
    via::userdata::Variable* _McEnableMove; // 0x18
    via::userdata::Variable* _McRequestRun; // 0x20
    via::userdata::Variable* _McEnableReloadEquipGun; // 0x28
    via::userdata::Variable* _McEnableReloadEquipGrenade; // 0x30
}; // Size: 0x38
#pragma pack(pop)
