#pragma once
#include "..\..\System\Guid.hpp"
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class System::Action_1_System::Int32_;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::DrumRollGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _NumText; // 0x18
    via::gui::Text* _FlashText; // 0x20
    int32_t _TargetValue; // 0x28
    int32_t _PrevValue; // 0x2c
    int32_t _CurrentValue; // 0x30
    float _AnimationFrame; // 0x34
    float _CurrentAnimeTime; // 0x38
    bool _IsPlayAnimation; // 0x3c
    char pad_3d[0x3];
    System::Action_1_System::Int32_* _AnimProcess; // 0x40
    System::Guid _MessageID; // 0x48
}; // Size: 0x68
#pragma pack(pop)
