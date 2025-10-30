#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::SuspensionBridgeController;
class via::Joint;
class SwingRequest;
class System::Single__;
class chainsaw::NameHash;
class System::Action;
#pragma pack(push, 1)
class chainsaw::SuspensionBridgeDetector : public chainsaw::AppBehaviorBase {
public:
    class JointInfo : public chainsaw::AppObjectBase {
    public:
        via::Joint* _Joint_k__BackingField; // 0x10
        float _MoveSpeed_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::vec3 OldPosition; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    chainsaw::SuspensionBridgeController* _Controller_k__BackingField; // 0x50
    System::Action* OnBrokenBridge; // 0x58
    chainsaw::SuspensionBridgeController::SwingRequest* _SwingRequest; // 0x60
    float _Weight; // 0x68
    char pad_6c[0x4];
    chainsaw::NameHash* _LeftFootName; // 0x70
    chainsaw::NameHash* _RightFootName; // 0x78
    chainsaw::SuspensionBridgeDetector::JointInfo* _LeftJoint; // 0x80
    chainsaw::SuspensionBridgeDetector::JointInfo* _RightJoint; // 0x88
    bool _ControllerCacheFrame; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
