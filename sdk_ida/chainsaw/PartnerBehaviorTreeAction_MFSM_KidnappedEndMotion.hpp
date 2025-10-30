#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ParentMotionSyncForFacial;
class chainsaw::IKidnappedEndAccessor;
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_KidnappedEndMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class KidnappedEndMotionData : public chainsaw::AppObjectBase {
    public:
        int32_t _Action; // 0x10
        uint32_t _BankID; // 0x14
        uint32_t _MotionID; // 0x18
    }; // Size: 0x1c

    class KidnappedEndMotionData__ {
    }; // Size: 0x0

    chainsaw::PartnerBehaviorTreeAction_MFSM_KidnappedEndMotion::KidnappedEndMotionData__* _KidnappedEndMotionDatabase; // 0x30
    chainsaw::IKidnappedEndAccessor* _KidnappedEndAccessor; // 0x38
    chainsaw::MotionController* _MotionController; // 0x40
    chainsaw::PartnerBehaviorTreeAction_MFSM_KidnappedEndMotion::KidnappedEndMotionData__* _KidnappedEndMotionDataTable; // 0x48
    chainsaw::ParentMotionSyncForFacial* _MotionSyncForFacial; // 0x50
}; // Size: 0x58
#pragma pack(pop)
