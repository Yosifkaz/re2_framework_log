#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class chainsaw::HitController;
class via::GameObject;
class chainsaw::SoundContainerApp;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmSimpleBreak : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    via::GameObject* _ObjBefore; // 0x88
    via::GameObject* _ObjAfter; // 0x90
    chainsaw::HitController* _HitCtrl; // 0x98
    chainsaw::SoundContainerApp* _Sound; // 0xa0
    System::String* _SoundTrigger; // 0xa8
    uint32_t SND_DF_SE; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
