#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_HandOverWrite : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t _WrapMode; // 0x30
    int32_t _FrameControl; // 0x34
    uint32_t _BankID; // 0x38
    uint32_t _MotionID; // 0x3c
    float _Speed; // 0x40
    bool _Mirror; // 0x44
    bool _NotResetWhenSameID; // 0x45
    bool _RandamizeStartFrame; // 0x46
    bool _OverwriteInterpolation; // 0x47
    int32_t _Mode; // 0x48
    int32_t _Curve; // 0x4c
    float _InterpolationFrame; // 0x50
    float _StartFrame; // 0x54
    bool _IsCheckHold; // 0x58
    char pad_59[0x3];
    uint32_t _HoldBankID; // 0x5c
    uint32_t _HoldMotionID; // 0x60
    bool IsNeedHandOverWrite; // 0x64
    char pad_65[0x3];
    chainsaw::MotionController* _MotionController; // 0x68
    bool _SequenceHandOverWriteOffRequest; // 0x70
    bool _IsHandOverWriteOff; // 0x71
    bool _SequenceHandOverWriteLeftHandOffRequest; // 0x72
    bool _IsHandOverWriteLeftHandOff; // 0x73
    char pad_74[0x4];
    System::Guid _inhibitTaskGuid_k__BackingField; // 0x78
    bool isPlayBareHandMotion; // 0x98
    char pad_99[0xf];
}; // Size: 0xa8
#pragma pack(pop)
