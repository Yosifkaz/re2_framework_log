#pragma once
#include "..\System\ValueTuple_2_chainsaw\AttacheCaseKind_chainsaw\ItemID_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class ResourceHolderKey;
class System::Action;
class chainsaw::CharacterContext;
class chainsaw::CsInventoryController;
class System::Collections::Generic::List_1_chainsaw::PlayerInventoryObserver::Observer::OperationBase_;
#pragma pack(push, 1)
class chainsaw::PlayerInventoryObserver : public chainsaw::AppBehaviorBase {
public:
    class Observer : public chainsaw::AppObjectBase {
    public:
        class OperationBase : public chainsaw::AppObjectBase {
        public:
            System::Action* Operation; // 0x10
            bool IsFinished; // 0x18
            char pad_19[0x7];
        }; // Size: 0x20

        class OperationBase__ {
        }; // Size: 0x0

        class DispTutorialOperation : public chainsaw::PlayerInventoryObserver::Observer::OperationBase {
        public:
            int32_t DispTutorialID; // 0x20
            int32_t RenderOutputType; // 0x24
        }; // Size: 0x28

        class DispRichTutorialOperation : public chainsaw::PlayerInventoryObserver::Observer::OperationBase {
        public:
            int32_t RichTutorialID; // 0x20
            int32_t RenderOutputType; // 0x24
        }; // Size: 0x28

        class __c {
        }; // Size: 0x0

        class Phase__ {
        }; // Size: 0x0

        class OperationType__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class OperationType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrPhase; // 0x10
        int32_t _CharacterControlIndex; // 0x14
        int32_t _SelfCharacterKindID; // 0x18
        char pad_1c[0x4];
        chainsaw::CharacterContext* _SelfCharacterContext; // 0x20
        chainsaw::CsInventoryController* _InventoryController; // 0x28
        System::Collections::Generic::List_1_chainsaw::PlayerInventoryObserver::Observer::OperationBase_* _CurrOperationList; // 0x30
        chainsaw::AttacheCaseResourceManager::ResourceHolderKey* _LastRequestKey; // 0x38
        System::ValueTuple_2_chainsaw::AttacheCaseKind_chainsaw::ItemID_ _LastInstantiatedSkin; // 0x40
    }; // Size: 0x58

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::PlayerInventoryObserver::Observer* _Observer; // 0x58
}; // Size: 0x60
#pragma pack(pop)
