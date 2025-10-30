#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0HeadPartsVoiceNumUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        int32_t _HeadPartsID; // 0x10
        int32_t _VoiceIDNum; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        int32_t headPartsID; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0HeadPartsVoiceNumUserdata::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
