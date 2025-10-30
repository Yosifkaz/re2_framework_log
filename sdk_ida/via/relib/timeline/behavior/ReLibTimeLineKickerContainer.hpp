#pragma once
#include "..\..\..\GameObjectRef.hpp"
#include "..\..\..\Behavior.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
class via::relib::timeline::behavior::ReLibTimeLineKicker;
class System::String;
class via::motion::MotionJackFsm;
class via::relib::timeline::behavior::ReLibTimeLineStateInfo;
class via::GameObject;
class System::Collections::Generic::List_1_via::relib::timeline::behavior::ReLibTimeLineKickerContainer::ControlPa7903795492468337172;
class System::Collections::Generic::List_1_via::relib::timeline::behavior::ReLibTimeLineKicker_;
class System::Collections::Generic::List_1_via::timeline::Timeline_;
#pragma pack(push, 1)
class via::relib::timeline::behavior::ReLibTimeLineKickerContainer : public via::Behavior {
public:
    class ControlParam : public via::clr::ManagedObject {
    public:
        via::GameObjectRef TimeLineKickerObj; // 0x10
        via::motion::MotionJackFsm* _fsm_k__BackingField; // 0x40
        bool _isCheck_k__BackingField; // 0x48
        bool _isValid_k__BackingField; // 0x49
        char pad_4a[0x6];
    }; // Size: 0x50

    class ControlParam__ {
    }; // Size: 0x0

    class TimeLineStateParam : public via::clr::ManagedObject {
    public:
        via::GameObjectRef TargetObject; // 0x10
    }; // Size: 0x40

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        System::String* objectName; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        via::relib::timeline::behavior::ReLibTimeLineKicker* kicker; // 0x10
    }; // Size: 0x18

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::relib::timeline::behavior::ReLibTimeLineKickerContainer::ControlPa7903795492468337172* ControlList; // 0x50
    via::relib::timeline::behavior::ReLibTimeLineKickerContainer::TimeLineStateParam* TimeLineStateChecker; // 0x58
    System::Collections::Generic::List_1_via::relib::timeline::behavior::ReLibTimeLineKicker_* AllKickerList; // 0x60
    System::Collections::Generic::List_1_via::timeline::Timeline_* TimelineList; // 0x68
}; // Size: 0x70
#pragma pack(pop)
