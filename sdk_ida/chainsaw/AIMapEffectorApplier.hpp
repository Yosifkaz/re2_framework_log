#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::navigation::AIMapEffector;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AIMapEffectorApplier::Work_;
class System::String;
class via::navigation::FilterSet;
#pragma pack(push, 1)
class chainsaw::AIMapEffectorApplier : public chainsaw::AppBehaviorBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        via::navigation::AIMapEffector* Effector; // 0x18
        bool Enable; // 0x20
        bool RequestedExLink; // 0x21
        bool HasExLink; // 0x22
        char pad_23[0x5];
        via::navigation::FilterSet* Filter; // 0x28
        bool IsOneWay; // 0x30
        char pad_31[0x7];
        chainsaw::AIMapEffectorApplier::Work* ExLinkBady; // 0x38
    }; // Size: 0x40

    class Work__ {
    }; // Size: 0x0

    int32_t _TargetStage; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AIMapEffectorApplier::Work_* _Works; // 0x58
    int32_t _ManegimentIndex; // 0x60
    bool _HasRegistered; // 0x64
    bool _HasCh1c0WayPoint; // 0x65
    bool _NeedCleanupMapName; // 0x66
    char pad_67[0x1];
}; // Size: 0x68
#pragma pack(pop)
