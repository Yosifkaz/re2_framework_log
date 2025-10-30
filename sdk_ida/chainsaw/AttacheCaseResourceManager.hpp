#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GuiPrefabController;
class chainsaw::GuiResourceKeyBase;
class System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::AttacheCaseGridResourceHol11954852933351954333;
class chainsaw::KeyTreasureRootObjectController;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AttacheCaseSkinResourceHolder_;
class System::Collections::Generic::Queue_1_chainsaw::AttacheCaseResourceManager::RequestBase_;
class System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::GuiPrefabController_;
class chainsaw::AcItemModelController;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GuiPrefabController_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AttacheCaseModelResourceHolder_;
class System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::AttacheCaseLightResourceHo4500605752484514307;
#pragma pack(push, 1)
class chainsaw::AttacheCaseResourceManager : public chainsaw::AppObjectBase {
public:
    class ResourceHolderKey : public chainsaw::AppObjectBase {
    public:
        uint32_t _Hash_k__BackingField; // 0x10
        int32_t _CharacterKindId_k__BackingField; // 0x14
        int32_t _CaseKind_k__BackingField; // 0x18
    }; // Size: 0x1c

    class RequestBase : public chainsaw::AppObjectBase {
    public:
        bool _IsStarted_k__BackingField; // 0x10
        bool _IsEnd_k__BackingField; // 0x11
    }; // Size: 0x12

    class RequestBase__ {
    }; // Size: 0x0

    class ModelInstantiateRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::AttacheCaseResourceManager::ResourceHolderKey* ResourceHolderKey; // 0x18
        chainsaw::GuiPrefabController* PrefabController; // 0x20
    }; // Size: 0x28

    class ModelDestroyRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::AttacheCaseResourceManager::ResourceHolderKey* ResourceHolderKey; // 0x18
    }; // Size: 0x20

    class SkinInstantiateRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t Kind; // 0x18
        int32_t SkinItemId; // 0x1c
        chainsaw::GuiPrefabController* PrefabController; // 0x20
    }; // Size: 0x28

    class SkinDestroyRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t CaseKindId; // 0x18
        int32_t SkinItemId; // 0x1c
    }; // Size: 0x20

    class GridInstantiateRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t Kind; // 0x18
        char pad_1c[0x4];
        chainsaw::GuiPrefabController* PrefabController; // 0x20
    }; // Size: 0x28

    class GridDestroyRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t Kind; // 0x18
        char pad_1c[0x4];
        chainsaw::GuiPrefabController* PrefabController; // 0x20
    }; // Size: 0x28

    class LightInstantiateRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t _SetupResult_k__BackingField; // 0x18
        int32_t Kind; // 0x1c
        chainsaw::GuiPrefabController* PrefabController; // 0x20
    }; // Size: 0x28

    class LightDestroyRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t Kind; // 0x18
        char pad_1c[0x4];
        chainsaw::GuiPrefabController* PrefabController; // 0x20
    }; // Size: 0x28

    class SetupParentRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKeyBase* Key; // 0x18
        int32_t Mode; // 0x20
        char pad_24[0x4];
        chainsaw::KeyTreasureRootObjectController* _RootController; // 0x28
        chainsaw::AcItemModelController* _ModelController; // 0x30
    }; // Size: 0x38

    class FirstGetItemModelRequest : public chainsaw::AttacheCaseResourceManager::RequestBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKeyBase* Key; // 0x18
        via::vec3 StartPos; // 0x20
        char pad_3c[0x4];
        chainsaw::AcItemModelController* _ModelController; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::GuiPrefabController_* _AttacheCaseModelPrefabTable; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GuiPrefabController_* _AttacheCaseSkinPrefabTable; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::GuiPrefabController_* _AttacheCaseGridPrefabTable; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::GuiPrefabController_* _AttacheCaseLightPrefabTable; // 0x30
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AttacheCaseModelResourceHolder_* _AttacheCaseModelResourceHolderTable; // 0x38
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AttacheCaseSkinResourceHolder_* _AttacheCaseSkinResourceHolderTable; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::AttacheCaseGridResourceHol11954852933351954333* _AttacheCaseGridResourceHolderTable; // 0x48
    System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseKind_chainsaw::AttacheCaseLightResourceHo4500605752484514307* _AttacheCaseLightResourceHolderTable; // 0x50
    System::Collections::Generic::Queue_1_chainsaw::AttacheCaseResourceManager::RequestBase_* _RequestQueue; // 0x58
    chainsaw::AttacheCaseResourceManager::RequestBase* _CurrRequest; // 0x60
}; // Size: 0x68
#pragma pack(pop)
