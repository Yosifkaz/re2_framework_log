#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_chainsaw::AttacheCaseSetupController::OpenResult_;
class via::render::RenderTargetTextureResourceHolder;
class chainsaw::AcBackGroundBehavior;
class chainsaw::CharmRarityEffectGuiBehavior;
#pragma pack(push, 1)
class chainsaw::AttacheCaseSetupController : public chainsaw::AppBehaviorBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    public:
        System::Action_1_chainsaw::AttacheCaseSetupController::OpenResult_* OnOpened; // 0x10
        int32_t OpenMode; // 0x18
        int32_t GetItemID; // 0x1c
    }; // Size: 0x20

    class CloseParam : public chainsaw::AppObjectBase {
    public:
        int32_t OpenType; // 0x10
        bool IsEndPause; // 0x14
        bool IsAnimOnly; // 0x15
        bool IsBoatItemGet; // 0x16
        char pad_17[0x1];
        int32_t DenyCause; // 0x18
    }; // Size: 0x1c

    class Phase__ {
    }; // Size: 0x0

    class OpenResult__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OpenResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::render::RenderTargetTextureResourceHolder* _RttHolder; // 0x50
    int32_t _PrevPhase_k__BackingField; // 0x58
    int32_t _CurrPhase_k__BackingField; // 0x5c
    int32_t _CurrTargetScene_k__BackingField; // 0x60
    float _LastPlayerCameraFOV_k__BackingField; // 0x64
    float EndInterpolateFrame; // 0x68
    char pad_6c[0x4];
    chainsaw::AcBackGroundBehavior* _AcBackGroundBehavior; // 0x70
    chainsaw::CharmRarityEffectGuiBehavior* _CharmRarityEffectBehavior; // 0x78
    chainsaw::AttacheCaseSetupController::OpenParam* _CurrOpenParam; // 0x80
    chainsaw::AttacheCaseSetupController::CloseParam* _CurrCloseParam; // 0x88
}; // Size: 0x90
#pragma pack(pop)
