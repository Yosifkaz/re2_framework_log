#pragma once
#include ".\AppEventBehaviorBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::AppEventConstraintParent : public chainsaw::AppEventBehaviorBase {
public:
    class UpdateMode__ {
    }; // Size: 0x0

    class UpdateMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _UpdateTiming; // 0x50
    char pad_54[0x4];
    via::GameObjectRef _TargetGameObjectRef; // 0x58
    char pad_88[0x8];
    via::Quaternion _LocalRotationOffset; // 0x90
    via::Joint* _TargetJoint; // 0xb0
    via::Joint* _MyJoint; // 0xb8
    via::Quaternion _CurrentParentRotation; // 0xc0
}; // Size: 0xe0
#pragma pack(pop)
