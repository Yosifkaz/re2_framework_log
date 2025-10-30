#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::Cp1021HudDefeatAddMediator::DefeatPar16641801286175160932;
class OpenParam;
class Data;
#pragma pack(push, 1)
class chainsaw::Cp1021HudDefeatAddMediator : public chainsaw::AppObjectBase {
public:
    class DefeatParam : public chainsaw::AppObjectBase {
    public:
        int32_t addScore; // 0x10
        float addTime; // 0x14
        chainsaw::Cp1021HudPositionSettingsUserData::Data* PosData; // 0x18
    }; // Size: 0x20

    class DefeatParam__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::DefeatAddInfoGuiBehavior::OpenParam* _OpenParam; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::Cp1021HudDefeatAddMediator::DefeatPar16641801286175160932* _RequestDefeatDict; // 0x10
}; // Size: 0x18
#pragma pack(pop)
