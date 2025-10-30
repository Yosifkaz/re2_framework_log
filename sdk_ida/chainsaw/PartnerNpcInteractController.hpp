#pragma once
#include "..\System\Nullable_1_via\physics\CollisionInfo_.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerNpcInteractController;
class chainsaw::InteractTrigger;
class System::Action_1_chainsaw::InteractTrigger_;
class System::String;
#pragma pack(push, 1)
class chainsaw::PartnerNpcInteractController : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        chainsaw::PartnerNpcInteractController* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    System::Nullable_1_via::physics::CollisionInfo_ _CurrentInteractOwnerInfo_k__BackingField; // 0x50
    char pad_f0[0x40];
    bool _IsInteraction_k__BackingField; // 0x130
    bool _IsInteractionNow_k__BackingField; // 0x131
    bool _IsInteractionEnd_k__BackingField; // 0x132
    char pad_133[0x5];
    System::String* _InteractName_k__BackingField; // 0x138
    System::Action_1_chainsaw::InteractTrigger_* OnInitInteractTrigger; // 0x140
    char pad_148[0x18];
}; // Size: 0x160
#pragma pack(pop)
