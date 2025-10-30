#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerWalkActingSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        uint32_t BankID; // 0x14
        uint32_t MotionID; // 0x18
    }; // Size: 0x1c

    class Data__ {
    }; // Size: 0x0

    class PressDownSkirtParam : public via::clr::ManagedObject {
    public:
        float CameraHeightDiffLimit; // 0x10
        float CameraHeightDiffLimitCrouch; // 0x14
        float CameraDistanceLimit; // 0x18
        float CancelCameraDistanceLimit; // 0x1c
        via::Range PeepedTimeSec; // 0x20
        char pad_38[0x8];
    }; // Size: 0x40

    chainsaw::PartnerWalkActingSettingsUserData::Data__* DataTable; // 0x20
    chainsaw::PartnerWalkActingSettingsUserData::PressDownSkirtParam* _PressDownSkirt; // 0x28
}; // Size: 0x30
#pragma pack(pop)
