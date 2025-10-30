#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::CustomGmKeyRing : public chainsaw::AppBehaviorBase {
public:
    class KeyDetail : public chainsaw::AppObjectBase {
    public:
        System::String* JointName; // 0x10
        float Centroid; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class KeyDetail__ {
    }; // Size: 0x0

    class KeyWork : public chainsaw::AppObjectBase {
    public:
        int32_t Index; // 0x10
        char pad_14[0x4];
        chainsaw::CustomGmKeyRing::KeyDetail* Detail; // 0x18
        via::Joint* Jnt; // 0x20
        float Cpos; // 0x28
        float Yaw; // 0x2c
        float Pitch; // 0x30
        float Roll; // 0x34
        float VP; // 0x38
        float VY; // 0x3c
    }; // Size: 0x40

    class KeyWork__ {
    }; // Size: 0x0

    float VPCoef; // 0x50
    float VPDamping; // 0x54
    float VPBrake; // 0x58
    char pad_5c[0x4];
    chainsaw::CustomGmKeyRing::KeyDetail__* Keys; // 0x60
    float KeyThickness; // 0x68
    float RingRadius; // 0x6c
    chainsaw::CustomGmKeyRing::KeyWork__* _Wks; // 0x70
}; // Size: 0x78
#pragma pack(pop)
