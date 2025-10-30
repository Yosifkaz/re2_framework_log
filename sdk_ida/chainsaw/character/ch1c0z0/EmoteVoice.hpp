#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::EmoteVoice : public via::clr::ManagedObject {
public:
    class Preset : public chainsaw::AppObjectBase {
    public:
        int32_t _State_k__BackingField; // 0x10
        int32_t _Variation_k__BackingField; // 0x14
    }; // Size: 0x18

    class Preset__ {
    }; // Size: 0x0

}; // Size: 0x10
#pragma pack(pop)
