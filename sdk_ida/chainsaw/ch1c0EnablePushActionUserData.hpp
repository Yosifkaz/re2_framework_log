#pragma once
#include ".\EnablePushActionUserDataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::ch1c0EnablePushActionUserData::PushReaction_;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::ch1c0EnablePushActionUserData : public chainsaw::EnablePushActionUserDataBase {
public:
    class PushReaction : public via::clr::ManagedObject {
    public:
        chainsaw::NameHash* _ActionNameHash; // 0x10
        int32_t _AttackPower; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class PushReaction__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::ch1c0EnablePushActionUserData::PushReaction_* _PushReactionList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
