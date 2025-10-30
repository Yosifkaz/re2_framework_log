#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Color.hpp"
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
class via::GameObject;
class System::String;
#pragma pack(push, 1)
class via::physics::System : public via::Object {
public:
    class SearchCollisionInfo : public via::clr::ManagedObject {
    public:
        class WrappedArrayContainer_LayerNames : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_d__2 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                System::String* __2__current; // 0x18
                via::physics::System::SearchCollisionInfo::WrappedArrayContainer_LayerNames* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::physics::System::SearchCollisionInfo* _object; // 0x10
        }; // Size: 0x18

        class WrappedArrayContainer_MaskNames : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_d__2 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                System::String* __2__current; // 0x18
                via::physics::System::SearchCollisionInfo::WrappedArrayContainer_MaskNames* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::physics::System::SearchCollisionInfo* _object; // 0x10
        }; // Size: 0x18

        class WrappedArrayContainer_MaterialIdNames : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_d__2 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                System::String* __2__current; // 0x18
                via::physics::System::SearchCollisionInfo::WrappedArrayContainer_MaterialIdNames* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::physics::System::SearchCollisionInfo* _object; // 0x10
        }; // Size: 0x18

        class WrappedArrayContainer_MaterialAttributeANames : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_7278879571378739465 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                System::String* __2__current; // 0x18
                via::physics::System::SearchCollisionInfo::WrappedArrayContainer_MaterialAttributeANames* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::physics::System::SearchCollisionInfo* _object; // 0x10
        }; // Size: 0x18

        class WrappedArrayContainer_MaterialAttributeBNames : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_7278879571378739465 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                System::String* __2__current; // 0x18
                via::physics::System::SearchCollisionInfo::WrappedArrayContainer_MaterialAttributeBNames* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::physics::System::SearchCollisionInfo* _object; // 0x10
        }; // Size: 0x18

        class WrappedArrayContainer_MaterialAttributeCNames : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_7278879571378739465 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                System::String* __2__current; // 0x18
                via::physics::System::SearchCollisionInfo::WrappedArrayContainer_MaterialAttributeCNames* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::physics::System::SearchCollisionInfo* _object; // 0x10
        }; // Size: 0x18

        class SearchMaterialAttributeCondition__ {
        }; // Size: 0x0

        class SearchMaterialAttributeCondition : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0x80];
    }; // Size: 0x90

    class SearchMaterialAttributeInfo : public via::clr::ManagedObject {
        char pad_10[0x18];
    }; // Size: 0x28

    class WrappedArrayContainer_HiddenGameObjects : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::GameObject* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_HiddenGameObjectTags : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_ForceFillModes : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_NumPolygons : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_LayerColors : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Color __2__current; // 0x14
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_LayerNames : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_DrawMaterialAttributes : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class SearchMaterialAttributeInfo__ {
    }; // Size: 0x0

    class WrappedArrayContainer_SearchMaterialAttributeInfos : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::System::SearchMaterialAttributeInfo* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class SearchCollisionInfo__ {
    }; // Size: 0x0

    class WrappedArrayContainer_SearchCollisionInfos : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::System::SearchCollisionInfo* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_MaterialIdColors : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Color __2__current; // 0x14
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_WarningPolygonCounts : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_ErrorPolygonCounts : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class DirtyType__ {
    }; // Size: 0x0

    class SearchCondition__ {
    }; // Size: 0x0

    class PaintType__ {
    }; // Size: 0x0

    class SearchCondition : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PaintType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DirtyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0xaa68];
}; // Size: 0xaa70
#pragma pack(pop)
