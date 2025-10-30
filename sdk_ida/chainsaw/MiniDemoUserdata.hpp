#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::motion::MotionResourceHolder;
class System::String;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::MiniDemoUserdata : public chainsaw::AppUserdataBase {
public:
    class Container : public chainsaw::AppObjectBase {
    public:
        class WaitType__ {
        }; // Size: 0x0

        class InterpolateType__ {
        }; // Size: 0x0

        class LoopWaitType__ {
        }; // Size: 0x0

        class InterpolateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class WaitType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class LoopWaitType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::motion::MotionResourceHolder* Motion; // 0x10
        int32_t Interpolate; // 0x18
        char pad_1c[0x4];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
        float InterpolationSec; // 0x40
        int32_t WaitCheckLogic; // 0x44
        int32_t Wait; // 0x48
        char pad_4c[0x4];
        System::String* WaitFlagName; // 0x50
        float WaitFlagSec; // 0x58
        float WaitSec; // 0x5c
        System::String* SetFlagName; // 0x60
        char pad_68[0x8];
    }; // Size: 0x70

    class Container__ {
    }; // Size: 0x0

    class PlaceHolderData : public chainsaw::AppObjectBase {
    public:
        System::String* Message; // 0x10
        via::vec3__* Positions; // 0x18
        float MoveSec; // 0x20
        char pad_24[0x4];
        via::motion::MotionResourceHolder* Motion; // 0x28
    }; // Size: 0x30

    chainsaw::MiniDemoUserdata::Container__* Datas; // 0x20
    bool EnablePlaceholder; // 0x28
    char pad_29[0x7];
    chainsaw::MiniDemoUserdata::PlaceHolderData* PlaceHolder; // 0x30
}; // Size: 0x38
#pragma pack(pop)
