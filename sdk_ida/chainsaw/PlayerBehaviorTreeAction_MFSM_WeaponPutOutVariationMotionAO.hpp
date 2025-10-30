#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_WeaponPutOutVariationMotionAO : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class SelectionInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankID; // 0x10
        uint32_t _MotionID; // 0x14
        bool _IsOtherLayerSet; // 0x18
        char pad_19[0x3];
        int32_t _LayerIndex_Optional; // 0x1c
        uint32_t _BankID_Optional; // 0x20
        uint32_t _MotionID_Optional; // 0x24
    }; // Size: 0x28

    class SlowlySelectionInfo : public chainsaw::PlayerBehaviorTreeAction_MFSM_WeaponPutOutVariationMotionAO::SelectionInfo {
    public:
        float _CancelFrame; // 0x28
    }; // Size: 0x2c

    chainsaw::PlayerBehaviorTreeAction_MFSM_WeaponPutOutVariationMotionAO::SelectionInfo* _PutOutInfo; // 0x30
    chainsaw::PlayerBehaviorTreeAction_MFSM_WeaponPutOutVariationMotionAO::SlowlySelectionInfo* _PutOutSlowlyInfo; // 0x38
    chainsaw::MotionController* _MotionController; // 0x40
    int32_t _LayerIndex; // 0x48
    bool _IsPlayPutOutSlowly; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)
