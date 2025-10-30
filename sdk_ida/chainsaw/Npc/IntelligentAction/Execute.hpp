#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::Npc::IntelligentAction::ActionInfo;
class chainsaw::Npc::IntelligentAction::MoveInfo;
#pragma pack(push, 1)
class chainsaw::Npc::IntelligentAction::Execute : public via::clr::ManagedObject {
public:
    System::Guid _Guid; // 0x10
    int32_t _Layer; // 0x30
    char pad_34[0x4];
    chainsaw::Npc::IntelligentAction::ActionInfo* _Action; // 0x38
    chainsaw::Npc::IntelligentAction::MoveInfo* _Move; // 0x40
    bool _PermitInterruptBySameTypeAndPriority; // 0x48
    bool _IsMoveOnly; // 0x49
    char pad_4a[0x2];
    int32_t _RequesterType; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
