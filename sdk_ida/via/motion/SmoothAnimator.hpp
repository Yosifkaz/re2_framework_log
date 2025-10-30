#pragma once
#include "..\clr\ManagedObject.hpp"
class via::motion::SmoothTransitionInfo;
#pragma pack(push, 1)
class via::motion::SmoothAnimator : public via::clr::ManagedObject {
public:
    class DissimilarityInfo : public via::clr::ManagedObject {
    public:
        via::motion::SmoothTransitionInfo* Transition; // 0x10
        float Dissimialarity; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class DissimilarityInfo__ {
    }; // Size: 0x0

    class Hash : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

}; // Size: 0x10
#pragma pack(pop)
