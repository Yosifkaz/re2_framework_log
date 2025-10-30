#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CameraShakeWork_;
#pragma pack(push, 1)
class chainsaw::CameraShakeController : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::CameraShakeWork_* _WorkList; // 0x10
    char pad_18[0x8];
    via::vec3 _EffectPosition; // 0x20
    char pad_3c[0x4];
    bool _IsPause; // 0x40
    char pad_41[0xf];
}; // Size: 0x50
#pragma pack(pop)
