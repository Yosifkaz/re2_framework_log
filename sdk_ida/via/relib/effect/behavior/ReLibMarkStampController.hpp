#pragma once
#include "..\..\..\..\System\Nullable_1_via\render\RenderTargetOperator\CompareFunc_.hpp"
#include "..\..\..\..\System\Nullable_1_System\Single_.hpp"
#include "..\..\..\..\System\Nullable_1_via\render\RenderTargetOperator\Op_.hpp"
#include "..\..\..\vec3.hpp"
#include "..\..\..\Behavior.hpp"
#include "..\..\..\..\System\Enum.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
class via::render::Stamp__;
class via::effect::script::TinyTimer__;
class via::render::RenderTargetOperator__;
#pragma pack(push, 1)
class via::relib::effect::behavior::ReLibMarkStampController : public via::Behavior {
public:
    class Storage : public via::clr::ManagedObject {
    public:
        System::Nullable_1_via::render::RenderTargetOperator::CompareFunc_ FuncR; // 0x10
        System::Nullable_1_via::render::RenderTargetOperator::CompareFunc_ FuncA; // 0x28
        System::Nullable_1_via::render::RenderTargetOperator::Op_ OperatorG; // 0x40
        char pad_58[0x8];
    }; // Size: 0x60

    class Storage__ {
    }; // Size: 0x0

    class Type__ {
    }; // Size: 0x0

    class SaveStateEnum__ {
    }; // Size: 0x0

    class SaveStateEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    int32_t MaxTextNum; // 0x50
    char pad_54[0xc];
    via::vec3 StampObbSize; // 0x60
    float UpdateFrameR; // 0x7c
    float IntervalFrameG; // 0x80
    float UpdateFrameG; // 0x84
    float IntervalFrameB; // 0x88
    float UpdateFrameB; // 0x8c
    float IntervalFrameA; // 0x90
    float UpdateFrameA; // 0x94
    bool IsSerializeTexture; // 0x98
    bool IsDisableRTORelation; // 0x99
    char pad_9a[0x6];
    via::render::Stamp__* Stamps; // 0xa0
    via::effect::script::TinyTimer__* Timers; // 0xa8
    via::render::RenderTargetOperator__* Operators; // 0xb0
    via::relib::effect::behavior::ReLibMarkStampController::Storage__* Storages; // 0xb8
    bool IsOperatorSaved; // 0xc0
    bool IsRecovery; // 0xc1
    bool IsStopFromParent; // 0xc2
    char pad_c3[0x1];
    int32_t SaveState; // 0xc4
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)
