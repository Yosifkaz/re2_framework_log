#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::GmHookShotLookAt::JointControl_;
class chainsaw::GmHookShotLookAtUserData;
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::GmHookShotLookAt : public chainsaw::AppObjectBase {
public:
    class JointControlSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointNameHash; // 0x10
        float _Rate; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class JointControlSetting__ {
    }; // Size: 0x0

    class JointControl : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmHookShotLookAt::JointControlSetting* _Setting; // 0x10
        via::Joint* __Joint_k__BackingField; // 0x18
        float _CurrentRad_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class JointControl__ {
    }; // Size: 0x0

    chainsaw::GmHookShotLookAtUserData* UserData; // 0x10
    System::Collections::Generic::List_1_chainsaw::GmHookShotLookAt::JointControl_* _Aim; // 0x18
    bool _Setuped; // 0x20
    char pad_21[0x7];
    chainsaw::DampingFloat* Rate; // 0x28
}; // Size: 0x30
#pragma pack(pop)
