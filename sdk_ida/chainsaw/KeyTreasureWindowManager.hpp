#pragma once
#include "..\via\vec3.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::KeyTreasureWindowManager::WorkBase_;
class chainsaw::GuiResourceKeyBase;
class chainsaw::TreasureCombineInfo;
class chainsaw::GuiResourceKey_KeyTreasure;
class chainsaw::KeyTreasureRootObjectController;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_;
class chainsaw::KeyTreasureModelController;
class chainsaw::GuiItemModelControllerBase;
class System::Collections::Generic::Dictionary_2_chainsaw::KeyTreasureWindowBehaviorType_chainsaw::KeyTreasureW4006392841759561371;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::KeyTreasureWindowManager : public AppSingletonBase {
public:
    class WorkBase : public chainsaw::AppObjectBase {
    public:
        bool _IsStarted_k__BackingField; // 0x10
        bool _IsEnd_k__BackingField; // 0x11
        bool _IsForceEnd_k__BackingField; // 0x12
    }; // Size: 0x13

    class WorkBase__ {
    }; // Size: 0x0

    class SetupMeshPartsRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* Key; // 0x18
        chainsaw::TreasureCombineInfo* Info; // 0x20
        chainsaw::KeyTreasureModelController* _ModelController; // 0x28
    }; // Size: 0x30

    class HideMeshPartsRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* Key; // 0x18
        int32_t Pos; // 0x20
        char pad_24[0x4];
        chainsaw::KeyTreasureModelController* _ModelController; // 0x28
    }; // Size: 0x30

    class LocalMoveItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* Key; // 0x18
        via::vec3 TargetPos; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class CombineEnterItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* Key; // 0x18
        chainsaw::KeyTreasureModelController* _ModelController; // 0x20
    }; // Size: 0x28

    class JewelPointFocusMoveRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t JointIndex; // 0x18
        char pad_1c[0x4];
        chainsaw::GuiResourceKey_KeyTreasure* TreasureKey; // 0x20
        chainsaw::KeyTreasureModelController* _TreasureModelController; // 0x28
        chainsaw::GuiResourceKey_KeyTreasure* JewelKey; // 0x30
        chainsaw::KeyTreasureModelController* _JewelModelController; // 0x38
    }; // Size: 0x40

    class JewelPointUnFocusMoveRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* TreasureKey; // 0x18
        chainsaw::KeyTreasureModelController* _TreasureModelController; // 0x20
    }; // Size: 0x28

    class SearchEnterItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* _Key; // 0x18
        chainsaw::KeyTreasureRootObjectController* _RootController; // 0x20
        chainsaw::KeyTreasureModelController* _ModelController; // 0x28
    }; // Size: 0x30

    class SearchExitItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* _Key; // 0x18
        chainsaw::KeyTreasureRootObjectController* _RootController; // 0x20
        chainsaw::KeyTreasureModelController* _ModelController; // 0x28
    }; // Size: 0x30

    class FirstGetItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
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
        via::vec3 StartPos; // 0x20
        char pad_3c[0x4];
        chainsaw::GuiItemModelControllerBase* _ModelController; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class MoveJewelItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t JointIndex; // 0x18
        char pad_1c[0x4];
        chainsaw::GuiResourceKey_KeyTreasure* TreasureKey; // 0x20
        chainsaw::GuiResourceKey_KeyTreasure* JewelKey; // 0x28
        chainsaw::KeyTreasureModelController* _TreasureModelController; // 0x30
        chainsaw::KeyTreasureModelController* _JewelModelController; // 0x38
        bool Immediately; // 0x40
        char pad_41[0x7];
    }; // Size: 0x48

    class PutinJewelItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* TreasureKey; // 0x18
        chainsaw::GuiResourceKey_KeyTreasure* JewelKey; // 0x20
        int32_t JointIndex; // 0x28
        char pad_2c[0x4];
        chainsaw::KeyTreasureModelController* _TreasureModelController; // 0x30
        chainsaw::KeyTreasureModelController* _JewelModelController; // 0x38
    }; // Size: 0x40

    class SetupParentRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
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
        int32_t ModelPositionType; // 0x24
        chainsaw::KeyTreasureRootObjectController* _RootController; // 0x28
        chainsaw::GuiItemModelControllerBase* _ModelController; // 0x30
    }; // Size: 0x38

    class WorldMoveItemModelRequest : public chainsaw::KeyTreasureWindowManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_13[0x1];
        int32_t _CurrPhase_k__BackingField; // 0x14
        chainsaw::GuiResourceKey_KeyTreasure* Key; // 0x18
        via::vec3 StartPos; // 0x20
        char pad_3c[0x4];
        chainsaw::KeyTreasureModelController* _ModelController; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class __c {
    }; // Size: 0x0

    class WorkType__ {
    }; // Size: 0x0

    class WorkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::KeyTreasureWindowBehaviorType_chainsaw::KeyTreasureW4006392841759561371* _TreasureWindowControlBehaviorTable; // 0x10
    System::Collections::Generic::List_1_chainsaw::KeyTreasureWindowManager::WorkBase_* _CurrWorkList; // 0x18
    System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_* _KeyItemOrderPriorityTable; // 0x20
    via::threading::SimpleReaderWriterLock* _PriorityTableLock; // 0x28
}; // Size: 0x30
#pragma pack(pop)
