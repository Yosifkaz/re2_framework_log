#pragma once
#include "..\System\Enum.hpp"
#include ".\GimmickAttachGuiBase.hpp"
class System::Action;
class chainsaw::GameClearResultAttachGui;
class chainsaw::GameClearResultGuiSettingUserdata;
class via::gui::Panel;
class Element;
#pragma pack(push, 1)
class chainsaw::GameClearResultAttachGui : public chainsaw::GimmickAttachGuiBase {
public:
    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        int32_t finalRank; // 0x10
        char pad_14[0x4];
        chainsaw::GameClearResultAttachGui* __4__this; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GameClearResultGuiSettingUserdata* _SettingUserdata; // 0x68
    float _WaitStartTime; // 0x70
    float _WaitConvEndTime; // 0x74
    System::Action* _OnOpened_k__BackingField; // 0x78
    bool _IsOpened_k__BackingField; // 0x80
    bool _IsConvEnd_k__BackingField; // 0x81
    char pad_82[0x6];
    via::gui::Panel* TotalResult; // 0x88
    chainsaw::GameClearResultGuiBehavior::Element* GameModeElement; // 0x90
    chainsaw::GameClearResultGuiBehavior::Element* TotalTimeElement; // 0x98
    chainsaw::GameClearResultGuiBehavior::Element* SaveCountElement; // 0xa0
    chainsaw::GameClearResultGuiBehavior::Element* PlaythroughElement; // 0xa8
    int32_t _RoutineType; // 0xb0
    int32_t _Rno; // 0xb4
    via::gui::Panel* _PanelTotal; // 0xb8
    float _Timer; // 0xc0
    char pad_c4[0x4];
}; // Size: 0xc8
#pragma pack(pop)
