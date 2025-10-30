#pragma once
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::NoticePointParam;
class chainsaw::WeaponID__;
class chainsaw::Ch1d4z0WeakPointController;
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint::ScratchInfo::Info_;
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint::CommonSetting::ScratchData::Data_;
class chainsaw::HitController;
class chainsaw::WeaponCategory__;
class via::Joint;
class via::GameObject;
class chainsaw::Ch1d4z0WeakPointCollisionCollector;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0WeakPoint : public chainsaw::AppObjectBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        System::String* _JointName; // 0x10
        uint32_t _JointNameHash; // 0x18
        char pad_1c[0x4];
        via::vec3 _Offset; // 0x20
        char pad_3c[0x4];
        via::vec3 _Scale; // 0x40
        char pad_5c[0xc];
    }; // Size: 0x68

    class DamageSetting : public chainsaw::AppObjectBase {
    public:
        via::vec3 _FrontDirection; // 0x10
        char pad_2c[0x4];
        chainsaw::NoticePointParam* _NoticePoint; // 0x30
        System::Nullable_1_System::Int32_ _HitPoint; // 0x38
    }; // Size: 0x50

    class CommonSetting : public chainsaw::AppObjectBase {
    public:
        class ScratchData : public chainsaw::AppObjectBase {
        public:
            class Data : public chainsaw::AppObjectBase {
            public:
                int32_t _WeaponCategory; // 0x10
                float _Radius; // 0x14
            }; // Size: 0x18

            class Data__ {
            }; // Size: 0x0

            class __c__DisplayClass3_0 {
            public:
                char pad_0[0x10];
                int32_t category; // 0x10
            }; // Size: 0x14

            float _Deault; // 0x10
            char pad_14[0x4];
            System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint::CommonSetting::ScratchData::Data_* _List; // 0x18
        }; // Size: 0x20

        int32_t _HitPoint; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCategory__* _OneShotBreakWeaponCategories; // 0x18
        chainsaw::WeaponID__* _OneShotBreakIgnoreWeapons; // 0x20
        chainsaw::WeaponCategory__* _PenetrateWeakPointWeaponCategories; // 0x28
        chainsaw::WeaponID__* _PenetrateWeakPointIgnoreWeapons; // 0x30
        bool _UseScratch; // 0x38
        bool _AlwaysScratch; // 0x39
        char pad_3a[0x2];
        float _ScrachTime; // 0x3c
        chainsaw::Ch1d4z0WeakPoint::CommonSetting::ScratchData* _ScrachData; // 0x40
    }; // Size: 0x48

    class ScratchInfo : public chainsaw::AppObjectBase {
    public:
        class Info : public chainsaw::AppObjectBase {
        public:
            float LifeTime; // 0x10
            float MaxLifeTime; // 0x14
            char pad_18[0x8];
            via::vec3 Pos; // 0x20
            char pad_3c[0x4];
        }; // Size: 0x40

        class Info__ {
        }; // Size: 0x0

        class __c__DisplayClass2_0 {
        public:
            char pad_0[0x10];
            float deltaSeconds; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint::ScratchInfo::Info_* _List; // 0x10
    }; // Size: 0x18

    class Info : public chainsaw::AppObjectBase {
    public:
        uint32_t _DataIndex; // 0x10
        int32_t _HitPoint; // 0x14
        int32_t _MaxHitPoint; // 0x18
    }; // Size: 0x1c

    class Info__ {
    }; // Size: 0x0

    chainsaw::Ch1d4z0WeakPoint::Info* _Info; // 0x10
    via::Joint* _ParentJoint_k__BackingField; // 0x18
    chainsaw::HitController* _HitController_k__BackingField; // 0x20
    chainsaw::HitController* _OwnerHitController_k__BackingField; // 0x28
    via::GameObject* _GameObject_k__BackingField; // 0x30
    chainsaw::Ch1d4z0WeakPointCollisionCollector* _CollisionCollector_k__BackingField; // 0x38
    System::String* _ParentJointName_k__BackingField; // 0x40
    uint32_t _ParentJointNameHash_k__BackingField; // 0x48
    char pad_4c[0x4];
    chainsaw::Ch1d4z0WeakPointController* _OwnerController; // 0x50
    chainsaw::Ch1d4z0WeakPoint::Setting* _Setting; // 0x58
    chainsaw::Ch1d4z0WeakPoint::DamageSetting* _DamageSetting; // 0x60
    chainsaw::Ch1d4z0WeakPoint::CommonSetting* _CommonSetting; // 0x68
    bool _IsCore; // 0x70
    bool _Broken; // 0x71
    bool _ThermalMode; // 0x72
    bool _BagMode; // 0x73
    bool _Downed; // 0x74
    bool _Hide; // 0x75
    char pad_76[0x2];
    int32_t _Index; // 0x78
    int32_t _MeshPartsIndex; // 0x7c
    chainsaw::Ch1d4z0WeakPoint::ScratchInfo* _Scratch; // 0x80
}; // Size: 0x88
#pragma pack(pop)
