#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::MaterialParamAnimatior;
class System::Collections::Generic::List_1_via::Color_;
class via::render::Mesh;
class chainsaw::ContextID;
class chainsaw::GmHoneyCombPuzzle;
class System::String;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::CharacterContext;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_chainsaw::GmHoneyCombPuzzle::PanelSwitch_;
class chainsaw::SoundContainerApp;
class chainsaw::HoneyCombPuzzleUserdata;
class System::Collections::Generic::List_1_chainsaw::GmHoneyCombPuzzle::Panel_;
#pragma pack(push, 1)
class chainsaw::GmHoneyCombPuzzle : public chainsaw::GmOMUnitBase {
public:
    class Panel : public via::clr::ManagedObject {
    public:
        via::GameObject* PanelObject; // 0x10
        via::render::Mesh* mesh; // 0x18
        int32_t ColorIndex; // 0x20
        int32_t StartColorIndex; // 0x24
        int32_t CollectColorIndex; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class Panel__ {
    }; // Size: 0x0

    class PanelSwitch : public via::clr::ManagedObject {
    public:
        chainsaw::GmHoneyCombPuzzle::Panel* L_Panel; // 0x10
        chainsaw::GmHoneyCombPuzzle::Panel* R_Panel; // 0x18
        chainsaw::GmHoneyCombPuzzle::Panel* D_Panel; // 0x20
        bool IsRight; // 0x28
        char pad_29[0x7];
        via::GameObject* SwitchObject; // 0x30
        chainsaw::MaterialParamAnimatior* MatParam; // 0x38
    }; // Size: 0x40

    class PanelSwitch__ {
    }; // Size: 0x0

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmHoneyCombPuzzle* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    System::String* _MapName; // 0x98
    via::vec3 Offset; // 0xa0
    char pad_bc[0x4];
    chainsaw::CharacterContext* _User; // 0xc0
    chainsaw::PortrayalSettings* _Portray; // 0xc8
    chainsaw::SoundContainerApp* _Sound; // 0xd0
    chainsaw::HoneyCombPuzzleUserdata* _Data; // 0xd8
    System::Collections::Generic::List_1_via::Color_* _Colors; // 0xe0
    System::Collections::Generic::List_1_chainsaw::GmHoneyCombPuzzle::Panel_* _Panels; // 0xe8
    System::Collections::Generic::List_1_chainsaw::GmHoneyCombPuzzle::PanelSwitch_* _Switches; // 0xf0
    int32_t SelectingSwitchIndex; // 0xf8
    float PanelLight; // 0xfc
}; // Size: 0x100
#pragma pack(pop)
