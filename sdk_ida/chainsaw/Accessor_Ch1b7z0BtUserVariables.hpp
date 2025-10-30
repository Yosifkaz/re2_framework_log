#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch1b7z0BtUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _IsDamage; // 0x10
    via::userdata::Variable* _IsKnifeEquipment; // 0x18
    via::userdata::Variable* _IsRunMode; // 0x20
    via::userdata::Variable* _EquipPlKnife; // 0x28
    via::userdata::Variable* _EnableKnifeBattleMode; // 0x30
    via::userdata::Variable* _TalkingMode; // 0x38
}; // Size: 0x40
#pragma pack(pop)
