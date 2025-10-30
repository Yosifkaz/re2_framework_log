#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_;
class System::Action_1_chainsaw::PartnerHeadUpdater_;
#pragma pack(push, 1)
class chainsaw::Npc::IntelligentAction::ActionInfo : public via::clr::ManagedObject {
public:
    class __c {
    }; // Size: 0x0

    System::Action_1_chainsaw::PartnerHeadUpdater_* onStart; // 0x10
    System::Action_1_chainsaw::PartnerHeadUpdater_* onUpdate; // 0x18
    System::Action_1_chainsaw::PartnerHeadUpdater_* onFinish; // 0x20
    System::Action_1_chainsaw::PartnerHeadUpdater_* onInterrupt; // 0x28
    System::Action_1_chainsaw::PartnerHeadUpdater_* onRejected; // 0x30
    System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_* IsExecute; // 0x38
    System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_* IsFinish; // 0x40
    System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_* IsInterrupt; // 0x48
    System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_* PermitInterrupt; // 0x50
}; // Size: 0x58
#pragma pack(pop)
