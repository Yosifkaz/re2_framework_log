#pragma once
#include ".\GmBase.hpp"
#include ".\GimmickContext.hpp"
class StratumBool__;
class chainsaw::ContextID__;
class via::physics::Colliders;
class System::String;
class via::physics::Collider__;
#pragma pack(push, 1)
class chainsaw::GmMapIconOnly : public chainsaw::GmBase {
public:
    class MyStaticData : public chainsaw::GimmickContext::StaticData {
    public:
        chainsaw::RuleStratum::StratumBool__* HideRule; // 0x10
        chainsaw::ContextID__* Detected; // 0x18
        bool UseSelfDetected; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    bool _UseSelfDetected; // 0x80
    bool _AttachedDelegate; // 0x81
    char pad_82[0x6];
    via::physics::Colliders* _Cols; // 0x88
    via::physics::Collider__* _ColSensor; // 0x90
    System::String* _MapName; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
