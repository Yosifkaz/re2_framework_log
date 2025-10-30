#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AppEventCamera : public via::clr::ManagedObject {
public:
    class LookAtParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 _LookAtPosition; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    chainsaw::AppEventCamera::LookAtParam* _LookAtOnEnd; // 0x10
}; // Size: 0x18
#pragma pack(pop)
