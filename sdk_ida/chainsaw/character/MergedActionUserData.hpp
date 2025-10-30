#pragma once
#include "..\AppUserdataBase.hpp"
class chainsaw::character::ActionConditionUserData;
class chainsaw::character::ActionGroupTableUserData__;
class chainsaw::character::ActionGroupUserData;
class chainsaw::CharacterDamageReactionUserdata;
class chainsaw::character::ActionPropertyUserData;
class chainsaw::character::ActionGroupTableUserData;
class chainsaw::character::ActionGroupUserData__;
#pragma pack(push, 1)
class chainsaw::character::MergedActionUserData : public chainsaw::AppUserdataBase {
public:
    bool __GroupSeperator_StandardSetting_k__BackingField; // 0x20
    char pad_21[0x7];
    chainsaw::character::ActionPropertyUserData* _ActionPropertyUserData; // 0x28
    chainsaw::character::ActionConditionUserData* _ActionConditionUserData; // 0x30
    chainsaw::character::ActionGroupUserData* _ActionGroupUserData; // 0x38
    chainsaw::character::ActionGroupTableUserData* _ActionGroupTableUserData; // 0x40
    chainsaw::CharacterDamageReactionUserdata* _DamageReactionUserData; // 0x48
    bool __GroupSeperator_ExtendSetting_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::character::ActionGroupTableUserData__* _ExtendActionGroupTableUserData; // 0x58
    chainsaw::character::ActionGroupUserData__* _ExtendActionGroupUserData; // 0x60
}; // Size: 0x68
#pragma pack(pop)
