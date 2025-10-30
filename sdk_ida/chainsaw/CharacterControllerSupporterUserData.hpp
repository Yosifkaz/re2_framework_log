#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::DampingParam;
class chainsaw::NameHash;
class via::physics::CollisionFilterResourceHolder;
class System::String;
class System::Collections::Generic::List_1_chainsaw::CharacterControllerSupporterUserData::SettingParam_;
class System::Collections::Generic::List_1_chainsaw::CharacterControllerSupporterUserData::ChildCharacterContro6041913921465303044;
#pragma pack(push, 1)
class chainsaw::CharacterControllerSupporterUserData : public chainsaw::AppUserdataBase {
public:
    class SphereParam : public chainsaw::CharacterControllerSupporterUserData::ShapeParamBase {
    }; // Size: 0x6c

    class SettingParam : public via::clr::ManagedObject {
    public:
        chainsaw::NameHash* _Key; // 0x10
        bool _EnableCharacterController; // 0x18
        char pad_19[0x7];
        chainsaw::CharacterControllerSupporterUserData::CapsuleParam* _Shape; // 0x20
        bool _UseAdjustShape; // 0x28
        char pad_29[0x7];
        chainsaw::CharacterControllerSupporterUserData::SphereParam* _AdjustShape; // 0x30
        int32_t _AdjustCollisionFilterType; // 0x38
        char pad_3c[0x4];
        via::physics::CollisionFilterResourceHolder* _FilterResource; // 0x40
        bool _UseEndDampingParam; // 0x48
        char pad_49[0x7];
        chainsaw::DampingParam* _EndDampingParam; // 0x50
    }; // Size: 0x58

    class CapsuleParam : public chainsaw::CharacterControllerSupporterUserData::ShapeParamBase {
    public:
    }; // Size: 0x6c

    class SettingParam__ {
    }; // Size: 0x0

    class ChildCharacterControllerSettingParam : public via::clr::ManagedObject {
    public:
        chainsaw::NameHash* _Key; // 0x10
        chainsaw::CharacterControllerSupporterUserData::ChildCharacterControllerCapsuleParam* _Shape; // 0x18
        chainsaw::DampingParam* _DampingParamPos; // 0x20
        chainsaw::DampingParam* _DampingParamHeight; // 0x28
        chainsaw::DampingParam* _DampingParamRadius; // 0x30
        chainsaw::DampingParam* _DampingParamRot; // 0x38
    }; // Size: 0x40

    class ChildCharacterControllerCapsuleParam : public chainsaw::CharacterControllerSupporterUserData::CapsuleParam {
    public:
        char pad_6c[0x4];
        via::vec3 _LocalRotationOffset; // 0x70
        char pad_8c[0x10];
    }; // Size: 0x9c

    class ChildCharacterControllerSettingParam__ {
    }; // Size: 0x0

    class ShapeParamBase : public via::clr::ManagedObject {
    public:
        bool _UseStairOffset; // 0x10
        char pad_11[0x3];
        float _StairOffsetDisableRate; // 0x14
        float _StairOffsetDisableTime; // 0x18
        char pad_1c[0x4];
        System::String* _ConstJointName; // 0x20
        uint32_t _ConstJointHash; // 0x28
        float _Radius; // 0x2c
        int32_t _OffsetType; // 0x30
        bool _IsZeroY; // 0x34
        char pad_35[0xb];
        via::vec3 _Offset; // 0x40
        char pad_5c[0x10];
    }; // Size: 0x6c

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    bool _EnableRestorationCorrection; // 0x20
    char pad_21[0x3];
    float _RestorationRadius; // 0x24
    float _RestorationDistance; // 0x28
    char pad_2c[0x4];
    chainsaw::DampingParam* _RestorationDampingParam; // 0x30
    bool _WarpChildCCEachFrame; // 0x38
    bool _isUseChildParam; // 0x39
    char pad_3a[0x6];
    System::Collections::Generic::List_1_chainsaw::CharacterControllerSupporterUserData::SettingParam_* _Param; // 0x40
    System::Collections::Generic::List_1_chainsaw::CharacterControllerSupporterUserData::ChildCharacterContro6041913921465303044* _childParam; // 0x48
    chainsaw::DampingParam* _DampingParam; // 0x50
    chainsaw::DampingParam* _AdjustDampingParam; // 0x58
    bool _IsDebugDrawAxis; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
