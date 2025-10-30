#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class System::String;
class via::render::Mesh;
class via::render::TextureResourceHolder;
class via::render::MaterialParam;
#pragma pack(push, 1)
class via::render::Mesh : public via::Component {
public:
    class WrappedArrayContainer_ROID : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::Mesh::WrappedArrayContainer_ROID* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Texture : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::TextureResourceHolder* __2__current; // 0x18
            via::render::Mesh::WrappedArrayContainer_Texture* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_MaterialNames : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::Mesh::WrappedArrayContainer_MaterialNames* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Materials : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MaterialParam* __2__current; // 0x18
            via::render::Mesh::WrappedArrayContainer_Materials* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_PartsEnable : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::render::Mesh::WrappedArrayContainer_PartsEnable* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_PartsEnableIndices : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint8_t __2__current; // 0x14
            char pad_15[0x3];
            via::render::Mesh::WrappedArrayContainer_PartsEnableIndices* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_MaterialsEnable : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::render::Mesh::WrappedArrayContainer_MaterialsEnable* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_MaterialsEnableIndices : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint8_t __2__current; // 0x14
            char pad_15[0x3];
            via::render::Mesh::WrappedArrayContainer_MaterialsEnableIndices* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_BlendShapeChannelNames : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::render::Mesh::WrappedArrayContainer_BlendShapeChannelNames* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_BlendShapeChannelWeights : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::render::Mesh::WrappedArrayContainer_BlendShapeChannelWeights* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_StreamingMeshLoaded : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::render::Mesh::WrappedArrayContainer_StreamingMeshLoaded* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::Mesh* _object; // 0x10
    }; // Size: 0x18

    class BeautyMaskChannel__ {
    }; // Size: 0x0

    class BeautyMaskChannel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x4a0];
}; // Size: 0x4d0
#pragma pack(pop)
