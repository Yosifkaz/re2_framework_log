#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::PierData::Pier_;
class System::Collections::Generic::List_1_chainsaw::PierData::PierGroup_;
#pragma pack(push, 1)
class chainsaw::PierData : public chainsaw::AppUserdataBase {
public:
    class KeyInteractAngle : public chainsaw::AppObjectBase {
    public:
        float _Yaw; // 0x10
        float _Range; // 0x14
    }; // Size: 0x18

    class Pier : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0xf];
        via::vec3 Position; // 0x20
        float Width_R; // 0x3c
        chainsaw::PierData::KeyInteractAngle* Interact; // 0x40
        bool IsPlayerWerp; // 0x48
        char pad_49[0x7];
        via::vec3 PlayerWerpPos; // 0x50
    }; // Size: 0x6c

    class Pier__ {
    }; // Size: 0x0

    class PierGroup : public chainsaw::AppObjectBase {
    public:
        bool Enable; // 0x10
        char pad_11[0x7];
        System::Collections::Generic::List_1_chainsaw::PierData::Pier_* Piers; // 0x18
        via::vec3 InputKeyCenterPos; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class PierGroup__ {
    }; // Size: 0x0

    class StopType__ {
    }; // Size: 0x0

    class StopType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float ApproachDegree; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::PierData::PierGroup_* PierGroupList; // 0x28
    bool IsInteractMerge; // 0x30
    char pad_31[0x7];
    chainsaw::PierData::KeyInteractAngle* InteractMerge; // 0x38
}; // Size: 0x40
#pragma pack(pop)
