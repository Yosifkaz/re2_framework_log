#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkTrain : public via::motion::SecondaryAnimation {
public:
    class ManageJoint : public via::clr::ManagedObject {
        char pad_10[0xf0];
    }; // Size: 0x100

    class ControlType__ {
    }; // Size: 0x0

    class TrainRotate__ {
    }; // Size: 0x0

    class ResetPoseMode__ {
    }; // Size: 0x0

    class RotationMode__ {
    }; // Size: 0x0

    class ControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ResetPoseMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RotationMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TrainRotate : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x2a0];
}; // Size: 0x2f0
#pragma pack(pop)
