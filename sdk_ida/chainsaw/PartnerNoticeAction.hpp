#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_System::Guid_;
class System::Collections::Generic::List_1_chainsaw::PartnerNoticeAction::EmoteOption_;
class via::OBB__;
class chainsaw::ContextID;
class System::String;
class chainsaw::Npc::IntelligentAction::MoveOption;
#pragma pack(push, 1)
class chainsaw::PartnerNoticeAction : public chainsaw::AppObjectBase {
public:
    class EmoteOption : public via::clr::ManagedObject {
    public:
        int32_t PlayTiming; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_System::Guid_* MessageID; // 0x18
        bool isFoeceEnd; // 0x20
        bool _isEnd_k__BackingField; // 0x21
        char pad_22[0x6];
    }; // Size: 0x28

    class EmoteOption__ {
    }; // Size: 0x0

    class NpcReactionArea : public via::clr::ManagedObject {
    public:
        via::OBB__* _Box; // 0x10
    }; // Size: 0x18

    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _Guid_k__BackingField; // 0x10
    System::String* InteractKey; // 0x30
    char pad_38[0x8];
    via::vec3 TargetPosition; // 0x40
    char pad_5c[0x4];
    chainsaw::Npc::IntelligentAction::MoveOption* MoveOption; // 0x60
    System::Collections::Generic::List_1_chainsaw::PartnerNoticeAction::EmoteOption_* EmoteOptionList; // 0x68
    chainsaw::PartnerNoticeAction::NpcReactionArea* ReactionArea; // 0x70
    float ExecuteTime; // 0x78
    float AfterWaitTime; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
