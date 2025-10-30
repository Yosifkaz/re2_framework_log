#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class FormationSetting;
class chainsaw::FlagCondition;
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1c0GroupFormationOverwriteArea : public chainsaw::AppBehaviorBase {
public:
    chainsaw::VariableColliderShape__* _Area; // 0x50
    bool _UseDefaultFormation; // 0x58
    char pad_59[0x3];
    int32_t _Priority; // 0x5c
    chainsaw::Ch1c0z0GroupUserData::FormationSetting* _FormationSetting; // 0x60
    bool _IsChangeFormationSetting; // 0x68
    char pad_69[0x7];
    chainsaw::FlagCondition* _ChangeFormationCondition; // 0x70
    chainsaw::Ch1c0z0GroupUserData::FormationSetting* _ChangeFormationSettingForm; // 0x78
    via::GameObjectRef _ReferencePointObj; // 0x80
}; // Size: 0xb0
#pragma pack(pop)
