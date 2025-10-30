#pragma once
#include ".\FacialController_chc0_base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::FacialController_chc0_EmotionValue;
#pragma pack(push, 1)
class chainsaw::FacialController_chc2 : public chainsaw::FacialController_chc0_base {
public:
    class EmotionType__ {
    }; // Size: 0x0

    class EmotionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::FacialController_chc0_EmotionValue* _Angry; // 0x1e8
    chainsaw::FacialController_chc0_EmotionValue* _Grin; // 0x1f0
    chainsaw::FacialController_chc0_EmotionValue* _Pain; // 0x1f8
    chainsaw::FacialController_chc0_EmotionValue* _ActiveEmotion; // 0x200
    bool _CombatEntered; // 0x208
    bool _Dead; // 0x209
    char pad_20a[0x2];
    int32_t _LastHp; // 0x20c
    uint32_t _PreviousAction; // 0x210
    char pad_214[0x4];
}; // Size: 0x218
#pragma pack(pop)
