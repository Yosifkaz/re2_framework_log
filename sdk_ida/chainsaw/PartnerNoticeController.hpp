#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder_;
class chainsaw::GmPartnerNoticeParamHolder;
class chainsaw::PartnerNoticeAction;
class chainsaw::PartnerNoticeAction__;
class chainsaw::PartnerNoticeController;
class EmoteOption;
class chainsaw::PartnerHeadUpdater;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::PartnerNoticeController::Node_;
#pragma pack(push, 1)
class chainsaw::PartnerNoticeController : public chainsaw::AppBehaviorBase {
public:
    class Node : public via::clr::ManagedObject {
    public:
        chainsaw::GmPartnerNoticeParamHolder* Holder; // 0x10
        int32_t ActionSortType; // 0x18
        char pad_1c[0x4];
        chainsaw::PartnerNoticeAction* Action; // 0x20
        chainsaw::PartnerNoticeAction__* SubActions; // 0x28
        uint32_t Priority; // 0x30
        bool UseViewRange; // 0x34
        char pad_35[0x3];
        float EndDistance; // 0x38
        int32_t DataIndex; // 0x3c
    }; // Size: 0x40

    class Node__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::PartnerNoticeController::Node* node; // 0x10
        chainsaw::PartnerNoticeController* __4__this; // 0x18
        chainsaw::PartnerNoticeAction* noticeAction; // 0x20
        int32_t currentActionNo; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass23_1 {
    public:
        char pad_0[0x10];
        chainsaw::PartnerNoticeAction::EmoteOption* emoteOption; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder_* _HolderList; // 0x50
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x58
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::PartnerNoticeController::Node_* _ExecutableNodeTable; // 0x60
    System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder_* _RegisterList; // 0x68
    System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder_* _UnregisterList; // 0x70
    chainsaw::PartnerNoticeController::Node* _SelectedNode; // 0x78
    int32_t _RequestActionNo; // 0x80
    char pad_84[0x4];
    chainsaw::PartnerNoticeAction__* _SelectedNodeActionArray; // 0x88
    chainsaw::PartnerNoticeAction* _LastRequestedAction; // 0x90
    chainsaw::PartnerNoticeController::Node* _LastRequestNode; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
