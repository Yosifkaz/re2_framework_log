#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::render::Atmosphere;
class System::String;
#pragma pack(push, 1)
class via::render::Atmosphere : public via::Component {
public:
    class WrappedArrayContainer_SunPatameterList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::Atmosphere::WrappedArrayContainer_SunPatameterList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Atmosphere* _object; // 0x10
    }; // Size: 0x18

    class DebugView__ {
    }; // Size: 0x0

    class DebugViewTextureIndex__ {
    }; // Size: 0x0

    class IBLTextureBakeMode__ {
    }; // Size: 0x0

    class DebugView : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DebugViewTextureIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IBLTextureBakeMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)
