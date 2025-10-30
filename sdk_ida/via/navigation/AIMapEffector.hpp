#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::navigation::AIMapEffector;
class System::String;
#pragma pack(push, 1)
class via::navigation::AIMapEffector : public via::Component {
public:
    class WrappedArrayContainer_MapNames : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::navigation::AIMapEffector::WrappedArrayContainer_MapNames* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::AIMapEffector* _object; // 0x10
    }; // Size: 0x18

    class EffectType__ {
    }; // Size: 0x0

    class ShapeType__ {
    }; // Size: 0x0

    class EdgePrecisionType__ {
    }; // Size: 0x0

    class EdgeCreateType__ {
    }; // Size: 0x0

    class NeedUpdate__ {
    }; // Size: 0x0

    class EffectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShapeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NeedUpdate : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EdgeCreateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EdgePrecisionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x170];
}; // Size: 0x1a0
#pragma pack(pop)
