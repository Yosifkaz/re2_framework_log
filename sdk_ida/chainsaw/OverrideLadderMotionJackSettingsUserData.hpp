#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MotionJackSupplierAutoWalk;
class System::String;
class chainsaw::LadderInterpUserData;
#pragma pack(push, 1)
class chainsaw::OverrideLadderMotionJackSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class OverrideData : public chainsaw::AppObjectBase {
    public:
        int32_t KindID; // 0x10
        char pad_14[0x4];
        System::String* Key; // 0x18
        chainsaw::MotionJackSupplierAutoWalk* AutoWalkData_UpUse; // 0x20
        chainsaw::MotionJackSupplierAutoWalk* AutoWalkData_DownUse; // 0x28
        chainsaw::LadderInterpUserData* InterpData; // 0x30
    }; // Size: 0x38

    class OverrideData__ {
    }; // Size: 0x0

    chainsaw::OverrideLadderMotionJackSettingsUserData::OverrideData__* OverrideList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
