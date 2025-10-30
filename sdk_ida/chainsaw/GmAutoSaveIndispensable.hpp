#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class via::physics::Collider__;
#pragma pack(push, 1)
class chainsaw::GmAutoSaveIndispensable : public chainsaw::GmBase {
public:
    class RebootType__ {
    }; // Size: 0x0

    class RebootType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Reboot; // 0x80
    int32_t _Target; // 0x84
    bool _HasDone; // 0x88
    bool _HasInitialized; // 0x89
    char pad_8a[0x6];
    via::physics::Colliders* _Cols; // 0x90
    via::physics::Collider__* _ColReboot; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
