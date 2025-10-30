#pragma once
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class chainsaw::Timer;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::SkeletonObserverUserDataElementBase : public via::clr::ManagedObject {
public:
    via::mat4 LastMatrix; // 0x10
    System::String* _TriggerName; // 0x60
    System::String* _ObserveJointName; // 0x68
    float _ThresholdValue; // 0x70
    float _OverThresholdValue; // 0x74
    float _Interval; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
