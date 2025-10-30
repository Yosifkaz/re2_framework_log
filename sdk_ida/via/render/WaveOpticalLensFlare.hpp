#pragma once
#include "..\GameObjectRef.hpp"
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::render::WaveOpticalLensFlare;
#pragma pack(push, 1)
class via::render::WaveOpticalLensFlare : public via::Component {
public:
    class WrappedArrayContainer_TargetGameObject : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::GameObjectRef __2__current; // 0x18
        }; // Size: 0x48

        via::render::WaveOpticalLensFlare* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_SunTargetGameObject : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::GameObjectRef __2__current; // 0x18
        }; // Size: 0x48

        via::render::WaveOpticalLensFlare* _object; // 0x10
    }; // Size: 0x18

    class LensFlareType__ {
    }; // Size: 0x0

    class LensFlareType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
