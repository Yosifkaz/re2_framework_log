#pragma once
#include ".\FacialController_chc0_base.hpp"
class chainsaw::FacialController_chc0_EmotionValue;
#pragma pack(push, 1)
class chainsaw::FacialController_chc1 : public chainsaw::FacialController_chc0_base {
public:
    chainsaw::FacialController_chc0_EmotionValue* _Grin; // 0x1e8
    bool _Dead; // 0x1f0
    char pad_1f1[0x3];
    int32_t _LastHp; // 0x1f4
}; // Size: 0x1f8
#pragma pack(pop)
