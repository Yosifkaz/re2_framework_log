#pragma once
#include "..\via\vec3.hpp"
#include ".\GmCorrelated.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::navigation::AIMapEffector;
class chainsaw::CustomSoundSupportCorrelatedShutter;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmCorrelatedShutterBase : public chainsaw::GmCorrelated {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* MovedTrigger; // 0x100
    System::String* MovingTrigger; // 0x108
    System::String* ReturnedTrigger; // 0x110
    System::String* ReturningTrigger; // 0x118
    int32_t _Routine; // 0x120
    int32_t _Rno; // 0x124
    char pad_128[0x8];
    via::vec3 _RootPosition; // 0x130
    char pad_14c[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x150
    chainsaw::SoundContainerApp* _Sound; // 0x158
    via::navigation::AIMapEffector* _NaviCut; // 0x160
    chainsaw::PortrayalSettings* _Port; // 0x168
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x170
    bool _UseAutoWalk; // 0x178
    bool _CallMovedSoundTrgAtStop; // 0x179
    char pad_17a[0x6];
    chainsaw::CustomSoundSupportCorrelatedShutter* _CSS; // 0x180
    bool _Calling; // 0x188
    char pad_189[0x7];
}; // Size: 0x190
#pragma pack(pop)
