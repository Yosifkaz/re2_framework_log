#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::FileBrowseFlow;
class chainsaw::GmReadFile;
class chainsaw::ClapperboardSettings;
class via::GameObject;
class via::physics::Collider__;
class chainsaw::PlayerBaseContext;
class chainsaw::DetailSearchFileUserdata;
class via::physics::Colliders;
class chainsaw::GmOptionHide;
class chainsaw::GmOptionSleep;
class chainsaw::QuestOrder;
class chainsaw::gui::FileGetFlagChecker;
#pragma pack(push, 1)
class chainsaw::GmReadFile : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmReadFile* __4__this; // 0x10
        chainsaw::PlayerBaseContext* pl; // 0x18
    }; // Size: 0x20

    chainsaw::DetailSearchFileUserdata* _Userdata; // 0x90
    bool _ForceEnableInteract; // 0x98
    char pad_99[0x7];
    via::GameObject* _FileObject; // 0xa0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa8
    bool _HasPlayedCamera; // 0xb0
    bool _HasCrouch; // 0xb1
    char pad_b2[0x6];
    chainsaw::PlayerBaseContext* _Pl; // 0xb8
    chainsaw::FileBrowseFlow* _FileFlow_k__BackingField; // 0xc0
    via::physics::Colliders* _Cols; // 0xc8
    via::physics::Collider__* _ColNotice; // 0xd0
    via::GameObject* _AdditionalNotice; // 0xd8
    chainsaw::GmOptionHide* _OptionHide; // 0xe0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xe8
    chainsaw::QuestOrder* _QuestOrder; // 0xf0
    chainsaw::gui::FileGetFlagChecker* _FileGetFlagChecker; // 0xf8
    bool _Enable; // 0x100
    char pad_101[0x7];
}; // Size: 0x108
#pragma pack(pop)
