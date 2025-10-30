#pragma once
#include ".\GmCameraBase.hpp"
#include "..\System\Guid.hpp"
class via::GameObject;
class chainsaw::ContextID__;
class chainsaw::ContextID;
class chainsaw::GmCamera1Shot;
class chainsaw::PlayerBaseContext;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmCamera1Shot : public chainsaw::GmCameraBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCamera1Shot* __4__this; // 0x10
        chainsaw::PlayerBaseContext* context; // 0x18
        via::GameObject* body; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass8_1 {
    public:
        char pad_0[0x10];
        bool first; // 0x10
        char pad_11[0x7];
        chainsaw::GmCamera1Shot::__c__DisplayClass8_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    chainsaw::ContextID__* _IgnorePause; // 0x130
    chainsaw::ContextID* _CustomCameraTarget; // 0x138
    System::Guid MessageIDInCamera; // 0x140
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x160
    bool _IsEndMessageInCamera; // 0x168
    char pad_169[0x7];
}; // Size: 0x170
#pragma pack(pop)
