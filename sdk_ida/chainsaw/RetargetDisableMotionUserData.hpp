#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::RetargetDisableMotionUserData : public chainsaw::AppUserdataBase {
public:
    class DisableMotionData : public via::clr::ManagedObject {
    public:
        uint32_t _MotionId; // 0x10
        char pad_14[0x4];
        System::String* _Memo; // 0x18
    }; // Size: 0x20

    class DisableMotionData__ {
    }; // Size: 0x0

    chainsaw::RetargetDisableMotionUserData::DisableMotionData__* _RetargetEnableArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
