#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FlagConditionStrict;
class System::Collections::Generic::List_1_chainsaw::NPCWeightController::WeightControllerParam_;
class chainsaw::PartnerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::NPCWeightController : public chainsaw::AppBehaviorBase {
public:
    class WeightControllerParam : public via::clr::ManagedObject {
    public:
        int32_t _Logic; // 0x10
        char pad_14[0x4];
        chainsaw::FlagConditionStrict* _Flag; // 0x18
        float _Weight; // 0x20
        bool _isFinish_k__BackingField; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class WeightControllerParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::NPCWeightController::WeightControllerParam_* _WeightControllerParamList; // 0x50
    chainsaw::PartnerBodyUpdater* _PartnerBody; // 0x58
}; // Size: 0x60
#pragma pack(pop)
