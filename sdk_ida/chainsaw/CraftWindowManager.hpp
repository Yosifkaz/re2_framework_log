#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::CraftWindowBehaviorType_chainsaw::CraftWindowControl16495711730299734671;
class chainsaw::CraftWindowRootObjectController;
class System::Collections::Generic::List_1_chainsaw::CraftWindowManager::WorkBase_;
class chainsaw::GuiResourceKeyBase;
class chainsaw::AcItemModelController;
#pragma pack(push, 1)
class chainsaw::CraftWindowManager : public AppSingletonBase {
public:
    class WorkBase : public chainsaw::AppObjectBase {
    public:
        bool _IsStarted_k__BackingField; // 0x10
        bool _IsEnd_k__BackingField; // 0x11
        bool _IsForceEnd_k__BackingField; // 0x12
    }; // Size: 0x13

    class WorkBase__ {
    }; // Size: 0x0

    class SetupParentRequest : public chainsaw::CraftWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKeyBase* Key; // 0x18
        int32_t PositionType; // 0x20
        char pad_24[0x4];
        chainsaw::CraftWindowRootObjectController* _RootController; // 0x28
        int32_t Mode; // 0x30
        char pad_34[0x4];
        chainsaw::AcItemModelController* _ModelController; // 0x38
    }; // Size: 0x40

    class __c {
    }; // Size: 0x0

    class WorkType__ {
    }; // Size: 0x0

    class WorkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::CraftWindowBehaviorType_chainsaw::CraftWindowControl16495711730299734671* _CraftWindowControlBehaviorTable; // 0x10
    System::Collections::Generic::List_1_chainsaw::CraftWindowManager::WorkBase_* _CurrWorkList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
