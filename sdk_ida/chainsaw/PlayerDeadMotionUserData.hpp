#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::PlayerDefine::DeadType_chainsaw::PlayerDeadMotionUser6251741847984549978;
#pragma pack(push, 1)
class chainsaw::PlayerDeadMotionUserData : public chainsaw::AppUserdataBase {
public:
    class MotionData : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankID; // 0x10
        uint32_t _MotionID; // 0x14
    }; // Size: 0x18

    class MotionData__ {
    }; // Size: 0x0

    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t _DeadType; // 0x10
        bool _CreateCutParts; // 0x14
        char pad_15[0x3];
        float _Pow; // 0x18
        bool _UseMotionCamera; // 0x1c
        char pad_1d[0x3];
        int32_t _SelectType; // 0x20
        char pad_24[0x4];
        chainsaw::PlayerDeadMotionUserData::MotionData__* _MotionDatas; // 0x28
        chainsaw::PlayerDeadMotionUserData::MotionData__* _FrontMotions; // 0x30
        chainsaw::PlayerDeadMotionUserData::MotionData__* _BackMotions; // 0x38
        chainsaw::PlayerDeadMotionUserData::MotionData__* _RightMotions; // 0x40
        chainsaw::PlayerDeadMotionUserData::MotionData__* _LeftMotions; // 0x48
        chainsaw::PlayerDeadMotionUserData::MotionData__* _UpMotions; // 0x50
    }; // Size: 0x58

    class Data__ {
    }; // Size: 0x0

    class SelectType__ {
    }; // Size: 0x0

    class SelectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerDeadMotionUserData::Data__* _Datas; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::PlayerDefine::DeadType_chainsaw::PlayerDeadMotionUser6251741847984549978* _DataDict; // 0x28
}; // Size: 0x30
#pragma pack(pop)
