#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_2_chainsaw::PrefectureID_via::Folder_;
class via::Folder;
#pragma pack(push, 1)
class chainsaw::PrefectureSceneEventReceiver : public chainsaw::AppObjectBase {
public:
    class EventStock : public via::clr::ManagedObject {
    public:
        class EventType__ {
        }; // Size: 0x0

        class EventType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t LifecycleEvent; // 0x10
        int32_t TargetPrefectureID; // 0x14
        via::Folder* TargetFolder; // 0x18
    }; // Size: 0x20

    class EventStock__ {
    }; // Size: 0x0

    System::Action_2_chainsaw::PrefectureID_via::Folder_* ExecWakeup; // 0x10
    System::Action_2_chainsaw::PrefectureID_via::Folder_* ExecSleep; // 0x18
    System::Action_2_chainsaw::PrefectureID_via::Folder_* ExecDispatch; // 0x20
    System::Action_2_chainsaw::PrefectureID_via::Folder_* ExecPreemption; // 0x28
    chainsaw::PrefectureSceneEventReceiver::EventStock__* EventList; // 0x30
    int32_t EventCount; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
