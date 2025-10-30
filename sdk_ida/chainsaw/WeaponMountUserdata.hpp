#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class via::AnimationCurve;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::WeaponMountUserdata : public chainsaw::AppUserdataBase {
public:
    class CategoryData : public chainsaw::AppObjectBase {
    public:
        int32_t _Category; // 0x10
        char pad_14[0x4];
        chainsaw::NameHash* _Joint; // 0x18
        bool _DispOff; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class CategoryData__ {
    }; // Size: 0x0

    class MountData : public chainsaw::AppObjectBase {
    public:
        int32_t _Category; // 0x10
        char pad_14[0xc];
        via::vec3 _LocalPosition; // 0x20
        char pad_3c[0x4];
        via::vec3 _LocalScale; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class WeaponData : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponMountUserdata::MountData* _Data; // 0x18
    }; // Size: 0x20

    class WeaponData__ {
    }; // Size: 0x0

    class WeaponCategoryData : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponMountUserdata::MountData* _Data; // 0x18
        chainsaw::WeaponMountUserdata::WeaponData__* _WeaponDatas; // 0x20
    }; // Size: 0x28

    class WeaponCategoryData__ {
    }; // Size: 0x0

    class MountInterpolateData : public chainsaw::AppObjectBase {
    public:
        float _MountInterpolateTime; // 0x10
        char pad_14[0x4];
        via::AnimationCurve* _MountInterpolateCurve; // 0x18
        float _MountRotationInterpolateTime; // 0x20
        char pad_24[0x4];
        via::AnimationCurve* _MountRotationInterpolateCurve; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        int32_t weaponCategory; // 0x10
        int32_t weaponId; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        int32_t category; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        int32_t category; // 0x10
    }; // Size: 0x14

    chainsaw::WeaponMountUserdata::CategoryData__* _CategoryDatas; // 0x20
    chainsaw::WeaponMountUserdata::WeaponCategoryData__* _Datas; // 0x28
    chainsaw::WeaponMountUserdata::MountInterpolateData* _MountInterpolationeData; // 0x30
}; // Size: 0x38
#pragma pack(pop)
