#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiControllerBehavior.hpp"
#include "..\System\Enum.hpp"
class via::gui::SystemImageSlide;
class chainsaw::WakeUpSlidesGuiBehavior;
class via::GameObject;
class System::Action;
class via::movie::Movie;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::WakeUpSlidesControlBehavior : public chainsaw::ChainsawGuiControllerBehavior {
public:
    class LOGOIndex : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0xb8
    char pad_bc[0x4];
    via::GameObject* _WakeUpSlidesObj; // 0xc0
    via::gui::SystemImageSlide* _SystemImageSlide; // 0xc8
    chainsaw::WakeUpSlidesGuiBehavior* _WakeUpSlidesGuiBehavior; // 0xd0
    System::Action* _WakeUpSlidesClosedCallback; // 0xd8
    via::GameObjectRef _LogoMovieResource; // 0xe0
    bool IsFinalized; // 0x110
    char pad_111[0xf];
}; // Size: 0x120
#pragma pack(pop)
