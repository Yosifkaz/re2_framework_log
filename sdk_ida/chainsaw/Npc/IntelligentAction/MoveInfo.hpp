#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::Func_2_chainsaw::PartnerHeadUpdater_via::vec3_;
class System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_;
class System::Action_1_chainsaw::PartnerHeadUpdater_;
class chainsaw::Npc::IntelligentAction::MoveOption;
#pragma pack(push, 1)
class chainsaw::Npc::IntelligentAction::MoveInfo : public via::clr::ManagedObject {
public:
    class __c {
    }; // Size: 0x0

    bool IsEnable; // 0x10
    char pad_11[0x7];
    System::Func_2_chainsaw::PartnerHeadUpdater_via::vec3_* TargetPosition; // 0x18
    System::Func_2_chainsaw::PartnerHeadUpdater_via::vec3_* MoveDirection; // 0x20
    float EndDistance; // 0x28
    char pad_2c[0x4];
    chainsaw::Npc::IntelligentAction::MoveOption* Option; // 0x30
    System::Action_1_chainsaw::PartnerHeadUpdater_* onStart; // 0x38
    System::Action_1_chainsaw::PartnerHeadUpdater_* onUpdate; // 0x40
    System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_* IsFinish; // 0x48
    System::Func_2_chainsaw::PartnerHeadUpdater_System::Boolean_* IsInterrupt; // 0x50
}; // Size: 0x58
#pragma pack(pop)
