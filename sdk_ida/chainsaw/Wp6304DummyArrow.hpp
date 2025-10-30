#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Wp6304DummyArrow;
#pragma pack(push, 1)
class chainsaw::Wp6304DummyArrow : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass0_0 {
    public:
        char pad_0[0x10];
        chainsaw::Wp6304DummyArrow* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 _LocalPosition; // 0x20
        char pad_3c[0x4];
        uint32_t _JointParentHash; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

}; // Size: 0x50
#pragma pack(pop)
