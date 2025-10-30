#pragma once
#include ".\RenderEntity.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::render::RenderTargetOperator;
#pragma pack(push, 1)
class via::render::RenderTargetOperator : public via::render::RenderEntity {
public:
    class Op__ {
    }; // Size: 0x0

    class WrappedArrayContainer_OperatorR : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperatorR* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OperandR : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperandR* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OperatorG : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperatorG* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OperandG : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperandG* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OperatorB : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperatorB* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OperandB : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperandB* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OperatorA : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperatorA* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OperandA : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::render::RenderTargetOperator::WrappedArrayContainer_OperandA* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::RenderTargetOperator* _object; // 0x10
    }; // Size: 0x18

    class CompareFunc__ {
    }; // Size: 0x0

    class Compress__ {
    }; // Size: 0x0

    class JpegSamplingRatio__ {
    }; // Size: 0x0

    class PngFormat__ {
    }; // Size: 0x0

    class StreamState__ {
    }; // Size: 0x0

    class Compress : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Op : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JpegSamplingRatio : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PngFormat : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CompareFunc : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StreamState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x248];
}; // Size: 0x6e0
#pragma pack(pop)
