#pragma once
#include ".\GmBase.hpp"
class System::String;
class chainsaw::PortrayalSettings;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::GimmickCameraSettingUserData;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmCubeCase : public chainsaw::GmBase {
public:
    System::String* _MapName; // 0x80
    bool _DropItemFalldown_k__BackingField; // 0x88
    char pad_89[0x7];
    System::String* _ItemSet_JointName; // 0x90
    via::Joint* _ItemJoint; // 0x98
    System::String* _Lock_JointName; // 0xa0
    chainsaw::GimmickCameraSettingUserData* _GimmickCameraUserData; // 0xa8
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0xb0
    chainsaw::PortrayalSettings* _Port; // 0xb8
    via::physics::Colliders* _Colliders; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
