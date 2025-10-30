#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Action;
class System::Collections::Generic::List_1_System::Collections::Generic::List_1_chainsaw::character::ch4fa::VanishC3257361270216995917;
class chainsaw::character::ch4fa::MaterialVariableController;
class chainsaw::character::ch4fa::AlphaController;
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::AlphaController_;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::VanishController : public chainsaw::AppObjectBase {
public:
    class VanishHole : public chainsaw::AppObjectBase {
    public:
        bool _IsUse_k__BackingField; // 0x10
        char pad_11[0xf];
        via::vec3 _HitPos_k__BackingField; // 0x20
        char pad_3c[0x4];
        chainsaw::character::ch4fa::MaterialVariableController* _VanishHole_Scale; // 0x40
        chainsaw::character::ch4fa::AlphaController* _VanishHole_Rate; // 0x48
    }; // Size: 0x50

    class VanishHole__ {
    }; // Size: 0x0

    System::Action* _OnFadeInStart_k__BackingField; // 0x10
    System::Action* _OnFadeInEnd_k__BackingField; // 0x18
    System::Action* _OnFadeOutStart_k__BackingField; // 0x20
    System::Action* _OnFadeOutEnd_k__BackingField; // 0x28
    System::Collections::Generic::List_1_System::Collections::Generic::List_1_chainsaw::character::ch4fa::VanishC3257361270216995917* _VanishHole; // 0x30
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::AlphaController_* _VanishHeightRate_AlphaControllerList; // 0x38
    System::Collections::Generic::List_1_chainsaw::character::ch4fa::AlphaController_* _VanishHeightRate2_AlphaControllerList; // 0x40
    int32_t _NextIndex; // 0x48
    bool _IsVanishHole; // 0x4c
    bool _IsHeightRate; // 0x4d
    bool _IsFadeOut; // 0x4e
    bool _IsReverseFade; // 0x4f
}; // Size: 0x50
#pragma pack(pop)
