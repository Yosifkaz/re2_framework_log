#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Action;
class System::Action_1__0_;
class _0;
class __0;
class chainsaw::Ch4faz1BodyUpdater;
class System::Action_1___0_;
class System::Action_1_chainsaw::Ch4faz1BodyUpdater_;
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::TimerEvent::EventBase_;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::TimerEvent : public chainsaw::AppObjectBase {
public:
    class EventBase : public chainsaw::AppObjectBase {
    public:
        float _Time_k__BackingField; // 0x10
        bool _IsExecAction_k__BackingField; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class EventBase__ {
    }; // Size: 0x0

    class Event : public chainsaw::character::ch4fa::TimerEvent::EventBase {
    public:
        System::Action* _Action_k__BackingField; // 0x18
    }; // Size: 0x20

    class EventHasArg_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral_674166373373438997 {
                public:
                    System::Action_1__0_* _ActionHasArg_k__BackingField; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class EventHasArg_1___0_ {
    public:
        System::Action_1___0_* _ActionHasArg_k__BackingField; // 0x0
    }; // Size: 0x8

    class EventHasArg_1__0_ {
    public:
        System::Action_1__0_* _ActionHasArg_k__BackingField; // 0x0
    }; // Size: 0x8

    class EventHasArg_1_chainsaw {
    public:
        class Ch4faz1BodyUpdater_ {
        public:
            char pad_0[0x18];
            chainsaw::Ch4faz1BodyUpdater* _Data_k__BackingField; // 0x18
            System::Action_1_chainsaw::Ch4faz1BodyUpdater_* _ActionHasArg_k__BackingField; // 0x20
        }; // Size: 0x28

    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::character::ch4fa::TimerEvent::EventBase_* EventList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
