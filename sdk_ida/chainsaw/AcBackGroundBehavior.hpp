#pragma once
#include "..\via\vec3.hpp"
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::View;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::AcBackGroundBehavior : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class ModeState__ {
    }; // Size: 0x0

    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Offset; // 0x68
    char pad_6c[0x4];
    via::vec3 _StreamingDummyPos; // 0x70
    char pad_8c[0x4];
    via::gui::Panel* _RootPanel; // 0x90
    via::gui::Panel* _CapturePanel; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
