#pragma once
#include "..\vec3.hpp"
#include "..\Behavior.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_via::motion::JointRemapValue::RemapValueItem_;
class System::Collections::Generic::List_1_via::motion::JointRemapValue::InputJoint_;
#pragma pack(push, 1)
class via::motion::JointRemapValue : public via::Behavior {
public:
    class RemapValueItem : public via::clr::ManagedObject {
    public:
        class Axis__ {
        }; // Size: 0x0

        class TRS__ {
        }; // Size: 0x0

        class InputType__ {
        }; // Size: 0x0

        class CalculateMode__ {
        }; // Size: 0x0

        class TRS : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Axis : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class CalculateMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class InputType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* OutJointName; // 0x10
        bool BasePose; // 0x18
        char pad_19[0x3];
        int32_t OutTRS; // 0x1c
        int32_t OutRotOrder; // 0x20
        int32_t OutAxis; // 0x24
        int32_t Mode; // 0x28
        float OutputValue; // 0x2c
        System::Collections::Generic::List_1_via::motion::JointRemapValue::InputJoint_* InJoints; // 0x30
    }; // Size: 0x38

    class RemapValueItem__ {
    }; // Size: 0x0

    class InputJoint : public via::clr::ManagedObject {
    public:
        System::String* JointName; // 0x10
        bool BasePose; // 0x18
        char pad_19[0x3];
        int32_t Input; // 0x1c
        int32_t InRotOrder; // 0x20
        int32_t InAxis; // 0x24
        bool MidPoint; // 0x28
        char pad_29[0x7];
        via::vec3 Offset; // 0x30
        float InMax; // 0x4c
        float OutMin; // 0x50
        float OutMid; // 0x54
        float OutMax; // 0x58
        char pad_5c[0x4];
        via::vec3 InputValue; // 0x60
        char pad_7c[0x4];
    }; // Size: 0x80

    class InputJoint__ {
    }; // Size: 0x0

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::motion::JointRemapValue::RemapValueItem_* RemapValueItems; // 0x50
    int32_t _ID; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
