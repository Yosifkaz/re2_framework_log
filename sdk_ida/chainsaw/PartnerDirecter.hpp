#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::PartnerControlUserData_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::PartnerDirecter::Node_;
class Rule;
class chainsaw::PartnerControlAction;
class Rule__;
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerDirecter : public chainsaw::AppBehaviorBase {
public:
    class Node : public via::clr::ManagedObject {
    public:
        chainsaw::PartnerControlConditions::Rule* Goal; // 0x10
        chainsaw::PartnerControlAction* Action; // 0x18
        chainsaw::PartnerControlConditions::Rule__* Preconditions; // 0x20
    }; // Size: 0x28

    class Node__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::PartnerDirecter::Node* node; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::PartnerControlUserData_* _UserDataList; // 0x50
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x58
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::PartnerDirecter::Node_* _ExecutableNodeTable; // 0x60
    System::Collections::Generic::List_1_chainsaw::PartnerControlUserData_* _RegisterList; // 0x68
    System::Collections::Generic::List_1_chainsaw::PartnerControlUserData_* _UnregisterList; // 0x70
}; // Size: 0x78
#pragma pack(pop)
