#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::SoundConvManager::SpeakerInfo_;
#pragma pack(push, 1)
class chainsaw::SoundConvManager : public chainsaw::AppObjectBase {
public:
    class SpeakerInfo : public via::clr::ManagedObject {
    public:
        uint32_t _IdHash_k__BackingField; // 0x10
        char pad_14[0x4];
        via::GameObject* _SpeakerObject_k__BackingField; // 0x18
        uint32_t _Priority_k__BackingField; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class SpeakerInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        uint32_t priority; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        via::GameObject* srcGameObj; // 0x10
        uint32_t priority; // 0x18
        uint32_t idHash; // 0x1c
    }; // Size: 0x20

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        uint32_t idHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::SoundConvManager::SpeakerInfo_* _SpeakerInfoList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
