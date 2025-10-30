#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::character::ActionCategory_chainsaw::CharacterPushBack9396798083320283858;
class chainsaw::EnablePushActionUserDataBase;
class System::Collections::Generic::List_1_chainsaw::CharacterPushBackReactionRestictData::PushReaction_;
class System::Collections::Generic::List_1_chainsaw::NameHash_;
#pragma pack(push, 1)
class chainsaw::CharacterPushBackReactionRestictData : public chainsaw::AppUserdataBase {
public:
    class PushReaction : public via::clr::ManagedObject {
    public:
        int32_t _ActionCategory; // 0x10
        int32_t _AttackPower; // 0x14
        bool _CheckActionHash; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class PushReaction__ {
    }; // Size: 0x0

    chainsaw::EnablePushActionUserDataBase* PushActionUserData; // 0x20
    System::Collections::Generic::List_1_chainsaw::CharacterPushBackReactionRestictData::PushReaction_* _PushReactionList; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::character::ActionCategory_chainsaw::CharacterPushBack9396798083320283858* _PushReactionDict; // 0x30
    System::Collections::Generic::List_1_chainsaw::NameHash_* _IgnoreActionListFromAttackCharacter; // 0x38
    bool _IsJackRestrict; // 0x40
    char pad_41[0x3];
    int32_t _PushPowAtJacked; // 0x44
}; // Size: 0x48
#pragma pack(pop)
