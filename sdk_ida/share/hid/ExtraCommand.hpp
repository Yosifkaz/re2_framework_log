#pragma once
#include "..\..\via\Range.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_share::hid::ExtraCommand::Element_;
class System::String;
class System::Collections::Generic::List_1_share::hid::ExtraCommand::Entity_;
#pragma pack(push, 1)
class share::hid::ExtraCommand : public via::clr::ManagedObject {
public:
    class Element : public via::clr::ManagedObject {
    public:
        class Parameter : public via::clr::ManagedObject {
        }; // Size: 0x10

        class Parameter__ {
        }; // Size: 0x0

        int32_t _ElementStatus_k__BackingField; // 0x10
        char pad_14[0x4];
        System::String* _ElementName_k__BackingField; // 0x18
    }; // Size: 0x20

    class Element__ {
    }; // Size: 0x0

    class CombinationElement : public share::hid::ExtraCommand::Element {
    public:
        class Parameter : public share::hid::ExtraCommand::Element::Parameter {
        public:
            int32_t _CombinationType; // 0x10
            char pad_14[0x4];
            share::hid::ExtraCommand::Element::Parameter__* _ElementParams; // 0x18
        }; // Size: 0x20

        int32_t _CombinationType_k__BackingField; // 0x20
        int32_t _ExecuteIndex_k__BackingField; // 0x24
        System::Collections::Generic::List_1_share::hid::ExtraCommand::Element_* _Elements_k__BackingField; // 0x28
    }; // Size: 0x30

    class Entity : public via::clr::ManagedObject {
    public:
        class Parameter : public via::clr::ManagedObject {
        public:
            System::String* _Name; // 0x10
            share::hid::ExtraCommand::CombinationElement::Parameter* _ElementParam; // 0x18
        }; // Size: 0x20

        class Parameter__ {
        }; // Size: 0x0

        uint32_t _Hash_k__BackingField; // 0x10
        char pad_14[0x4];
        share::hid::ExtraCommand::CombinationElement* _Element_k__BackingField; // 0x18
        System::String* _Name; // 0x20
    }; // Size: 0x28

    class Entity__ {
    }; // Size: 0x0

    class CommandElement : public share::hid::ExtraCommand::Element {
    public:
        class Parameter : public share::hid::ExtraCommand::Element::Parameter {
        public:
            System::String* _Name; // 0x10
            float _HoldTime; // 0x18
            float _ExtendTime; // 0x1c
        }; // Size: 0x20

        uint32_t _Hash_k__BackingField; // 0x20
        float _HoldTime_k__BackingField; // 0x24
        float _ExtendTime_k__BackingField; // 0x28
        float _HoldTimer_k__BackingField; // 0x2c
        float _ExtendTimer_k__BackingField; // 0x30
        char pad_34[0x4];
        System::String* _Name; // 0x38
    }; // Size: 0x40

    class BoolStatusElement : public share::hid::ExtraCommand::CommandElement {
    public:
        class Parameter : public share::hid::ExtraCommand::CommandElement::Parameter {
        public:
            int32_t _BoolStatus; // 0x20
        }; // Size: 0x24

        int32_t _BoolStatus_k__BackingField; // 0x40
    }; // Size: 0x44

    class IntensityElement : public share::hid::ExtraCommand::CommandElement {
    public:
        class Parameter : public share::hid::ExtraCommand::CommandElement::Parameter {
        public:
            int32_t _IntensityStatus; // 0x20
            float _Intensity; // 0x24
        }; // Size: 0x28

        int32_t _IntensityStatus_k__BackingField; // 0x40
        float _Intensity_k__BackingField; // 0x44
    }; // Size: 0x48

    class FloatIntensityElement : public share::hid::ExtraCommand::IntensityElement {
    public:
        class Parameter : public share::hid::ExtraCommand::IntensityElement::Parameter {
        }; // Size: 0x28

    }; // Size: 0x48

    class AdaptiveFloatIntensityElement : public share::hid::ExtraCommand::FloatIntensityElement {
    public:
        class Parameter : public share::hid::ExtraCommand::FloatIntensityElement::Parameter {
        public:
            int32_t _CheckType; // 0x28
        }; // Size: 0x2c

        class CheckType__ {
        }; // Size: 0x0

        class CheckType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CheckType; // 0x48
    }; // Size: 0x4c

    class Vec2AngleElement : public share::hid::ExtraCommand::CommandElement {
    public:
        class Parameter : public share::hid::ExtraCommand::CommandElement::Parameter {
        public:
            uint32_t _RangeStatus; // 0x20
            via::Range _Angle; // 0x24
        }; // Size: 0x3c

        uint32_t _RangeStatus_k__BackingField; // 0x40
        via::Range _Angle_k__BackingField; // 0x44
    }; // Size: 0x5c

    class Vec2IntensityElement : public share::hid::ExtraCommand::IntensityElement {
    public:
        class Parameter : public share::hid::ExtraCommand::IntensityElement::Parameter {
        }; // Size: 0x28

    }; // Size: 0x48

    class ElementStatus__ {
    }; // Size: 0x0

    class BoolStatus__ {
    }; // Size: 0x0

    class IntensityType__ {
    }; // Size: 0x0

    class RangeStatus__ {
    }; // Size: 0x0

    class CombinationType__ {
    }; // Size: 0x0

    class ElementStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CombinationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RangeStatus : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class BoolStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IntensityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_share::hid::ExtraCommand::Entity_* _Entities_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
