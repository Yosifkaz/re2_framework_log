#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::Npc::IntelligentAction::ActionInfo;
class chainsaw::Npc::IntelligentAction::MoveInfo;
#pragma pack(push, 1)
class chainsaw::Npc::IntelligentAction::Request : public via::clr::ManagedObject {
public:
    System::Guid _Guid; // 0x10
    chainsaw::Npc::IntelligentAction::MoveInfo* Move; // 0x30
    bool _PermitInterruptBySameTypeAndPriority; // 0x38
    bool _IsMoveOnly; // 0x39
    char pad_3a[0x6];
}; // Size: 0x40
#pragma pack(pop)
