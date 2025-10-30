#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CheckFlagSettings;
class chainsaw::MotionJackSupplier;
class chainsaw::GmSpecialEye;
class System::String;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::SpecialEyeColorOptionApplier;
class chainsaw::Timer;
class via::render::Mesh__;
class chainsaw::GuiHandle;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmSpecialEye : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass79_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSpecialEye* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    uint8_t _CurrRoutine; // 0x90
    char pad_91[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::CheckFlagSettings* _CheckFlag; // 0xa8
    chainsaw::SpecialEyeColorOptionApplier* _Applier; // 0xb0
    via::GameObject* _VFXParent; // 0xb8
    via::render::Mesh__* _SpecialEyeMeshes; // 0xc0
    chainsaw::Timer* _SpecialEyeObjLerpTimer; // 0xc8
    bool _IsSpecialEyeObjLerpVisible; // 0xd0
    char pad_d1[0x7];
    chainsaw::GuiHandle* _SpecialEyeGuiHandle; // 0xd8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xe0
    float _SpecialEyeObjLerpTime; // 0xe8
    char pad_ec[0x4];
    System::String* _SpecialEyeObjLerpMaterialName; // 0xf0
    uint32_t _SpecialEyeObjLerpMaterialHash; // 0xf8
    char pad_fc[0x4];
    System::String* _SpecialEyeObjLerpParamName; // 0x100
    uint32_t _SpecialEyeObjLerpParamHash; // 0x108
    char pad_10c[0x4];
}; // Size: 0x110
#pragma pack(pop)
