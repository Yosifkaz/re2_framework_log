#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::AutoWalkInterpolationNavigator : public via::clr::ManagedObject {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool Enable; // 0x10
    char pad_11[0xf];
    via::vec3 TargetPosition; // 0x20
    int32_t LayerIndex; // 0x3c
    int32_t CurrentState; // 0x40
    char pad_44[0x4];
    via::Joint* HipRef; // 0x48
    via::vec3 PastHipPosition; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
