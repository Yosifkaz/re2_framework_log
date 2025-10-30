#pragma once
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include ".\GmLever.hpp"
class chainsaw::GmFlagLever;
class CameraBase;
class chainsaw::ClapperboardSettings;
class System::Action_1_chainsaw::ClapperboardMediator::PlayWork::EndParam_;
class Option;
class chainsaw::GmShutter;
#pragma pack(push, 1)
class chainsaw::GmFlagLever : public chainsaw::GmLever {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFlagLever* __4__this; // 0x10
        chainsaw::ClapperboardMediator::CameraBase* cam3; // 0x18
        chainsaw::ClapperboardMediator::CameraBase* cam2; // 0x20
        chainsaw::ClapperboardMediator::CameraBase* cam1; // 0x28
        chainsaw::ClapperboardMediator::Option* option1; // 0x30
        System::Action_1_chainsaw::ClapperboardMediator::PlayWork::EndParam_* __9__4; // 0x38
        System::Action_1_chainsaw::ClapperboardMediator::PlayWork::EndParam_* __9__3; // 0x40
    }; // Size: 0x48

    chainsaw::ClapperboardSettings* _Clapperboard; // 0xd8
    System::Nullable_1_System::UInt32_ _PlayID; // 0xe0
}; // Size: 0xf8
#pragma pack(pop)
