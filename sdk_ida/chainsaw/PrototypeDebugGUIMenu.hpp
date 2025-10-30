#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::PrototypeDebugGUIMenu::Content_;
class chainsaw::PrototypeDebugGUIMenuBehavior;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::PrototypeDebugGUIMenu : public chainsaw::AppObjectBase {
public:
    class Content : public chainsaw::AppObjectBase {
    public:
        System::String* _Text_k__BackingField; // 0x10
        System::Action* _SelectedEvent_k__BackingField; // 0x18
        bool _ReactToCancelButton_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class Content__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::PrototypeDebugGUIMenu::Content_* Items; // 0x10
    int32_t _SelectedItemIndex_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::String* _SelectPrefix_k__BackingField; // 0x20
    System::String* _UnselectPrefix_k__BackingField; // 0x28
    float _SelectedItemScale_k__BackingField; // 0x30
    uint32_t _LastestDesireFrameCount; // 0x34
    uint32_t _BehaviorGeneration; // 0x38
    char pad_3c[0x4];
    share::MutexObject* _LockObj; // 0x40
    chainsaw::PrototypeDebugGUIMenuBehavior* _Behavior; // 0x48
}; // Size: 0x50
#pragma pack(pop)
