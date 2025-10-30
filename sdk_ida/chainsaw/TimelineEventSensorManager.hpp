#pragma once
#include ".\AppObjectBase.hpp"
class via::GameObject;
class via::Prefab;
class System::Collections::Generic::List_1_chainsaw::TimelineEventSensor_;
#pragma pack(push, 1)
class chainsaw::TimelineEventSensorManager : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        via::GameObject* parent; // 0x10
        int32_t id; // 0x18
    }; // Size: 0x1c

    via::Prefab* _Prefab; // 0x10
    System::Collections::Generic::List_1_chainsaw::TimelineEventSensor_* _SensorList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
