#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::gui::SystemImageSlide;
class System::Action;
class share::SyncRefCounter_1_System::Int32_;
#pragma pack(push, 1)
class share::FadeController : public share::AppBehaviorBase {
public:
    class FadeTargetInfo : public share::AppObjectBase {
    public:
        bool _IsSetupped; // 0x10
        char pad_11[0x3];
        int32_t _FadeColor; // 0x14
        via::GameObjectRef _Target; // 0x18
    }; // Size: 0x48

    class FadeTargetInfo__ {
    }; // Size: 0x0

    class FadeColor__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FadeColor : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _FadeType; // 0x50
    uint32_t _SegmentOrder; // 0x54
    float _DefaultTimeSecond; // 0x58
    char pad_5c[0x4];
    share::FadeController::FadeTargetInfo__* _TargetInfos; // 0x60
    int32_t _Phase; // 0x68
    int32_t _FadeColor; // 0x6c
    System::Action* _OnComplete; // 0x70
    share::SyncRefCounter_1_System::Int32_* _RefCounter; // 0x78
}; // Size: 0x80
#pragma pack(pop)
