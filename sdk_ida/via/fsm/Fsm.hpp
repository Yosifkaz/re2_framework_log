#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::fsm::Fsm;
class via::fsm::SceneFsmData;
#pragma pack(push, 1)
class via::fsm::Fsm : public via::Component {
public:
    class WrappedArrayContainer_SceneData : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::fsm::SceneFsmData* __2__current; // 0x18
            via::fsm::Fsm::WrappedArrayContainer_SceneData* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::fsm::Fsm* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x128];
}; // Size: 0x158
#pragma pack(pop)
