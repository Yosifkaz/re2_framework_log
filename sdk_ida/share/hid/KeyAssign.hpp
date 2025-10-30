#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::hid::KeyboardKey__;
class System::String;
class System::Collections::Generic::List_1_via::vec2_;
class System::Collections::Generic::List_1_share::hid::KeyAssign::MouseVec2_;
class System::Collections::Generic::List_1_System::Single_;
class _0;
class System::Collections::Generic::List_1__0_;
class System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke770459835060726508;
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke16393382820218373489;
class chainsaw::KeyBindCommandType__;
class System::Collections::Generic::List_1_share::hid::KeyAssign::MouseFloat_;
class System::Collections::Generic::HashSet_1_chainsaw::KeyBindCommandType_;
class System::Collections::Generic::List_1_share::hid::KeyAssign::GamePadVec2_;
class System::Collections::Generic::List_1_share::hid::KeyAssign::GamePadFloat_;
class System::Collections::Generic::List_1_share::hid::KeyAssign::GamePadVec3_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke1826233110764268849;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke11989572622011720105;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke17370862652423644477;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke8258230279279745369;
#pragma pack(push, 1)
class share::hid::KeyAssign : public via::clr::ManagedObject {
public:
    class Element : public via::clr::ManagedObject {
    public:
        class Parameter : public via::clr::ManagedObject {
        }; // Size: 0x10

        class Parameter__ {
        }; // Size: 0x0

        System::String* _ElementName_k__BackingField; // 0x10
    }; // Size: 0x18

    class GamePadFloat__ {
    }; // Size: 0x0

    class MouseFloat__ {
    }; // Size: 0x0

    class GamePadVec2__ {
    }; // Size: 0x0

    class MouseVec2__ {
    }; // Size: 0x0

    class GamePadVec3__ {
    }; // Size: 0x0

    class BoolElement : public share::hid::KeyAssign::Element {
    public:
        class Parameter : public share::hid::KeyAssign::Element::Parameter {
        public:
            int32_t _ComparisonType; // 0x10
        }; // Size: 0x14

        int32_t _ComparisonType_k__BackingField; // 0x18
    }; // Size: 0x1c

    class BoolElement__ {
    }; // Size: 0x0

    class FloatElement : public share::hid::KeyAssign::Element {
    public:
        class Parameter : public share::hid::KeyAssign::Element::Parameter {
        }; // Size: 0x10

        System::Collections::Generic::List_1_System::Single_* _MergeList_k__BackingField; // 0x18
    }; // Size: 0x20

    class FloatElement__ {
    }; // Size: 0x0

    class PointElement : public share::hid::KeyAssign::Element {
    public:
        class Parameter : public share::hid::KeyAssign::Element::Parameter {
        }; // Size: 0x10

    }; // Size: 0x18

    class PointElement__ {
    }; // Size: 0x0

    class VecElement : public share::hid::KeyAssign::Element {
    public:
        class Parameter : public share::hid::KeyAssign::Element::Parameter {
        public:
            float _Magnification; // 0x10
            bool _Normalized; // 0x14
            char pad_15[0x3];
        }; // Size: 0x18

        float _Magnification_k__BackingField; // 0x18
        bool _Normalized_k__BackingField; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class Vec2Element : public share::hid::KeyAssign::VecElement {
    public:
        class Parameter : public share::hid::KeyAssign::VecElement::Parameter {
        }; // Size: 0x18

        System::Collections::Generic::List_1_via::vec2_* _MergeList_k__BackingField; // 0x20
    }; // Size: 0x28

    class Vec2Element__ {
    }; // Size: 0x0

    class Vec3Element : public share::hid::KeyAssign::VecElement {
    public:
        class Parameter : public share::hid::KeyAssign::VecElement::Parameter {
        }; // Size: 0x18

        System::Collections::Generic::List_1_via::vec3_* _MergeList_k__BackingField; // 0x20
    }; // Size: 0x28

    class Vec3Element__ {
    }; // Size: 0x0

    class QuaternionElement : public share::hid::KeyAssign::Element {
    public:
        class Parameter : public share::hid::KeyAssign::Element::Parameter {
        }; // Size: 0x10

    }; // Size: 0x18

    class QuaternionElement__ {
    }; // Size: 0x0

    class Parameter : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        share::hid::KeyAssign::Element::Parameter__* _Params; // 0x18
    }; // Size: 0x20

    class Parameter__ {
    }; // Size: 0x0

    class GamePadButtonElement : public share::hid::KeyAssign::BoolElement {
    public:
        class Parameter : public share::hid::KeyAssign::BoolElement::Parameter {
        public:
            uint32_t _Target; // 0x14
            uint32_t _Scope; // 0x18
        }; // Size: 0x1c

        uint32_t _Target_k__BackingField; // 0x1c
        uint32_t _Scope_k__BackingField; // 0x20
    }; // Size: 0x24

    class MouseButtonElement : public share::hid::KeyAssign::BoolElement {
    public:
        class Parameter : public share::hid::KeyAssign::BoolElement::Parameter {
        public:
            uint32_t _Target; // 0x14
            uint32_t _Scope; // 0x18
        }; // Size: 0x1c

        uint32_t _Target_k__BackingField; // 0x1c
        uint32_t _Scope_k__BackingField; // 0x20
    }; // Size: 0x24

    class KeyboardKeyElement : public share::hid::KeyAssign::BoolElement {
    public:
        class Parameter : public share::hid::KeyAssign::BoolElement::Parameter {
        public:
            char pad_14[0x4];
            via::hid::KeyboardKey__* _Target; // 0x18
            via::hid::KeyboardKey__* _Scope; // 0x20
        }; // Size: 0x28

        char pad_1c[0x4];
        System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_* _Target_k__BackingField; // 0x20
        System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_* _Scope_k__BackingField; // 0x28
    }; // Size: 0x30

    class KeyBindKeyElement : public share::hid::KeyAssign::BoolElement {
    public:
        class Parameter : public share::hid::KeyAssign::BoolElement::Parameter {
        public:
            char pad_14[0x4];
            chainsaw::KeyBindCommandType__* _Target; // 0x18
            chainsaw::KeyBindCommandType__* _Scope; // 0x20
        }; // Size: 0x28

        char pad_1c[0x4];
        System::Collections::Generic::HashSet_1_chainsaw::KeyBindCommandType_* _Target_k__BackingField; // 0x20
        System::Collections::Generic::HashSet_1_chainsaw::KeyBindCommandType_* _Scope_k__BackingField; // 0x28
    }; // Size: 0x30

    class FloatElement_1 {
    public:
        class Parameter__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__Culture=neutral__Publ2620850461730269699 {
                    public:
                        _0* _Target; // 0x0
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class Parameter__0_ {
        public:
            _0* _Target; // 0x0
        }; // Size: 0x8

        class Parameter_share {
        public:
            class hid {
            public:
                class KeyAssign {
                public:
                    class GamePadFloat_ {
                    public:
                        char pad_0[0x10];
                        uint32_t _Target; // 0x10
                    }; // Size: 0x14

                    class MouseFloat_ {
                    public:
                        char pad_0[0x10];
                        uint32_t _Target; // 0x10
                    }; // Size: 0x14

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class FloatElement_1__0_ {
    public:
        _0* _Target; // 0x0
    }; // Size: 0x8

    class FloatElement_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyToken8615800217870301007 {
                public:
                    _0* _Target; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class FloatElement_1_share {
    public:
        class hid {
        public:
            class KeyAssign {
            public:
                class GamePadFloat_ {
                public:
                    char pad_0[0x20];
                    System::Collections::Generic::List_1_share::hid::KeyAssign::GamePadFloat_* _TargetList_k__BackingField; // 0x20
                    uint32_t _Target; // 0x28
                }; // Size: 0x2c

                class MouseFloat_ {
                public:
                    char pad_0[0x20];
                    System::Collections::Generic::List_1_share::hid::KeyAssign::MouseFloat_* _TargetList_k__BackingField; // 0x20
                    uint32_t _Target; // 0x28
                }; // Size: 0x2c

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class GamePadFloatElement : public share::hid::KeyAssign::FloatElement {
    public:
        class Parameter : public share::hid::KeyAssign::FloatElement::Parameter {
            char pad_10[0x4];
        }; // Size: 0x14

        char pad_20[0x10];
    }; // Size: 0x30

    class KeyBindKeyFloatElement : public share::hid::KeyAssign::FloatElement {
    public:
        class Parameter : public share::hid::KeyAssign::FloatElement::Parameter {
        public:
            int32_t _ComparisonType; // 0x10
            char pad_14[0x4];
            chainsaw::KeyBindCommandType__* _Target; // 0x18
            chainsaw::KeyBindCommandType__* _Scope; // 0x20
        }; // Size: 0x28

        int32_t _ComparisonType_k__BackingField; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::HashSet_1_chainsaw::KeyBindCommandType_* _Target_k__BackingField; // 0x28
        System::Collections::Generic::HashSet_1_chainsaw::KeyBindCommandType_* _Scope_k__BackingField; // 0x30
    }; // Size: 0x38

    class MouseFloatElement : public share::hid::KeyAssign::FloatElement {
    public:
        class Parameter : public share::hid::KeyAssign::FloatElement::Parameter {
            char pad_10[0x4];
        }; // Size: 0x14

        char pad_20[0x10];
    }; // Size: 0x30

    class MousePoint__ {
    }; // Size: 0x0

    class MousePointElement : public share::hid::KeyAssign::PointElement {
    public:
        class Parameter : public share::hid::KeyAssign::PointElement::Parameter {
        public:
            uint32_t _Target; // 0x10
        }; // Size: 0x14

        uint32_t _Target_k__BackingField; // 0x18
    }; // Size: 0x1c

    class Vec2Element_1 {
    public:
        class Parameter__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__Culture=neutral__Publi15316929102754244758 {
                    public:
                        _0* _Target; // 0x0
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class Parameter__0_ {
        public:
            _0* _Target; // 0x0
        }; // Size: 0x8

        class Parameter_share {
        public:
            class hid {
            public:
                class KeyAssign {
                public:
                    class GamePadVec2_ {
                    public:
                        char pad_0[0x18];
                        uint32_t _Target; // 0x18
                    }; // Size: 0x1c

                    class MouseVec2_ {
                    public:
                        char pad_0[0x18];
                        uint32_t _Target; // 0x18
                    }; // Size: 0x1c

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class Vec2Element_1__0_ {
    public:
        _0* _Target; // 0x0
    }; // Size: 0x8

    class Vec2Element_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyToken=15599553223320920114 {
                public:
                    _0* _Target; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class Vec2Element_1_share {
    public:
        class hid {
        public:
            class KeyAssign {
            public:
                class GamePadVec2_ {
                public:
                    char pad_0[0x28];
                    System::Collections::Generic::List_1_share::hid::KeyAssign::GamePadVec2_* _TargetList_k__BackingField; // 0x28
                    uint32_t _Target; // 0x30
                }; // Size: 0x34

                class MouseVec2_ {
                public:
                    char pad_0[0x28];
                    System::Collections::Generic::List_1_share::hid::KeyAssign::MouseVec2_* _TargetList_k__BackingField; // 0x28
                    uint32_t _Target; // 0x30
                }; // Size: 0x34

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class GamePadVec2Element : public share::hid::KeyAssign::Vec2Element {
    public:
        class Parameter : public share::hid::KeyAssign::Vec2Element::Parameter {
            char pad_18[0x4];
        }; // Size: 0x1c

        char pad_28[0x10];
    }; // Size: 0x38

    class MouseVec2Element : public share::hid::KeyAssign::Vec2Element {
    public:
        class Parameter : public share::hid::KeyAssign::Vec2Element::Parameter {
            char pad_18[0x4];
        }; // Size: 0x1c

        char pad_28[0x10];
    }; // Size: 0x38

    class FourButtonVec2Element_1 {
    public:
        class Parameter__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__Culture=neut219716024145183661 {
                    public:
                        _0* _PositiveY; // 0x0
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class Parameter__0_ {
        public:
            _0* _PositiveY; // 0x0
        }; // Size: 0x8

        class Parameter_via {
        public:
            class hid {
            public:
                class KeyboardKey_ {
                public:
                    char pad_0[0x18];
                    int32_t _NegativeX; // 0x18
                    int32_t _PositiveX; // 0x1c
                    int32_t _NegativeY; // 0x20
                    int32_t _PositiveY; // 0x24
                }; // Size: 0x28

            }; // Size: 0x0

        }; // Size: 0x0

        class Parameter_chainsaw {
        public:
            class KeyBindCommandType_ {
            public:
                char pad_0[0x18];
                uint32_t _NegativeX; // 0x18
                uint32_t _PositiveX; // 0x1c
                uint32_t _NegativeY; // 0x20
                uint32_t _PositiveY; // 0x24
            }; // Size: 0x28

        }; // Size: 0x0

    }; // Size: 0x0

    class FourButtonVec2Element_1__0_ {
    public:
        _0* _PositiveY_k__BackingField; // 0x0
    }; // Size: 0x8

    class FourButtonVec2Element_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__Publi15316929102754244758 {
                public:
                    _0* _PositiveY_k__BackingField; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class FourButtonVec2Element_1_via {
    public:
        class hid {
        public:
            class KeyboardKey_ {
            public:
                char pad_0[0x28];
                int32_t _NegativeX_k__BackingField; // 0x28
                int32_t _PositiveX_k__BackingField; // 0x2c
                int32_t _NegativeY_k__BackingField; // 0x30
                int32_t _PositiveY_k__BackingField; // 0x34
            }; // Size: 0x38

        }; // Size: 0x0

    }; // Size: 0x0

    class KeyboardKeyVec2Element : public share::hid::KeyAssign::Vec2Element {
    public:
        class Parameter : public share::hid::KeyAssign::Vec2Element::Parameter {
            char pad_18[0x10];
        }; // Size: 0x28

        char pad_28[0x10];
    }; // Size: 0x38

    class FourButtonVec2Element_1_chainsaw {
    public:
        class KeyBindCommandType_ {
        public:
            char pad_0[0x28];
            uint32_t _NegativeX_k__BackingField; // 0x28
            uint32_t _PositiveX_k__BackingField; // 0x2c
            uint32_t _NegativeY_k__BackingField; // 0x30
            uint32_t _PositiveY_k__BackingField; // 0x34
        }; // Size: 0x38

    }; // Size: 0x0

    class KeyBindKeyVec2Element : public share::hid::KeyAssign::Vec2Element {
    public:
        class Parameter : public share::hid::KeyAssign::Vec2Element::Parameter {
            char pad_18[0x10];
        }; // Size: 0x28

        char pad_28[0x10];
    }; // Size: 0x38

    class Vec3Element_1 {
    public:
        class Parameter__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__Culture=neutral__Publi15316929102754244758 {
                    public:
                        _0* _Target; // 0x0
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class Parameter__0_ {
        public:
            _0* _Target; // 0x0
        }; // Size: 0x8

        class Parameter_share {
        public:
            class hid {
            public:
                class KeyAssign {
                public:
                    class GamePadVec3_ {
                    public:
                        char pad_0[0x18];
                        uint32_t _Target; // 0x18
                    }; // Size: 0x1c

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class Vec3Element_1__0_ {
    public:
        _0* _Target; // 0x0
    }; // Size: 0x8

    class Vec3Element_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyToken=15599553223320920114 {
                public:
                    _0* _Target; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class Vec3Element_1_share {
    public:
        class hid {
        public:
            class KeyAssign {
            public:
                class GamePadVec3_ {
                public:
                    char pad_0[0x28];
                    System::Collections::Generic::List_1_share::hid::KeyAssign::GamePadVec3_* _TargetList_k__BackingField; // 0x28
                    uint32_t _Target; // 0x30
                }; // Size: 0x34

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class GamePadVec3Element : public share::hid::KeyAssign::Vec3Element {
    public:
        class Parameter : public share::hid::KeyAssign::Vec3Element::Parameter {
            char pad_18[0x4];
        }; // Size: 0x1c

        char pad_28[0x10];
    }; // Size: 0x38

    class GamePadQuaternion__ {
    }; // Size: 0x0

    class GamePadQuaternionElement : public share::hid::KeyAssign::QuaternionElement {
    public:
        class Parameter : public share::hid::KeyAssign::QuaternionElement::Parameter {
        public:
            uint32_t _Target; // 0x10
        }; // Size: 0x14

        uint32_t _Target_k__BackingField; // 0x18
    }; // Size: 0x1c

    class GamePadFloat : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class MouseFloat : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class GamePadVec2 : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class MouseVec2 : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class GamePadVec3 : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class MousePoint : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class GamePadQuaternion : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke1826233110764268849* _BoolElementDictionary_k__BackingField; // 0x10
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke11989572622011720105* _FloatElementDictionary_k__BackingField; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke17370862652423644477* _PointElementDictionary_k__BackingField; // 0x20
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke16393382820218373489* _Vec2ElementDictionary_k__BackingField; // 0x28
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke770459835060726508* _Vec3ElementDictionary_k__BackingField; // 0x30
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_share::hid::Ke8258230279279745369* _QuaternionElementDictionary_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
