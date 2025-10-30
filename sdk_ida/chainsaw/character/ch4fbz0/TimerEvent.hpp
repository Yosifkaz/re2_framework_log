#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::Ch4fbz0HeadUpdater;
class System::Action_1_chainsaw::Ch4fbz0HeadUpdater_;
class System::Collections::Generic::List_1_chainsaw::character::ch4fbz0::TimerEvent::Event_;
#pragma pack(push, 1)
class chainsaw::character::ch4fbz0::TimerEvent : public chainsaw::AppObjectBase {
public:
    class Event : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch4fbz0HeadUpdater* _HeadUpdater_k__BackingField; // 0x10
        System::Action_1_chainsaw::Ch4fbz0HeadUpdater_* _Action_k__BackingField; // 0x18
        float _Time_k__BackingField; // 0x20
        bool _IsExecAction_k__BackingField; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class Event__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::character::ch4fbz0::TimerEvent::Event_* EventList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
