#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class System::String;
class via::GameObject;
class via::physics::RequestSetCollider;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::character::ch1fcz0::WeakPointInfo : public chainsaw::AppObjectBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        System::String* _JointName; // 0x10
        float _Radius; // 0x18
        char pad_1c[0x4];
        via::vec3 _Offset; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    chainsaw::character::ch1fcz0::WeakPointInfo::Setting* _Setting; // 0x10
    uint32_t _CollideIndex; // 0x18
    int32_t _SkipId; // 0x1c
    via::GameObject* _WeakObject; // 0x20
    via::physics::RequestSetCollider* _RequestSetCollider; // 0x28
    chainsaw::HitController* _HitController; // 0x30
    uint32_t _ColliderUserDataNameHash; // 0x38
    bool _Broken; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
