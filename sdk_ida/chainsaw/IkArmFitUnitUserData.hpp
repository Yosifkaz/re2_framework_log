#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::DampingParam;
class chainsaw::RetargetMontageCategoryData;
class ArmData;
#pragma pack(push, 1)
class chainsaw::IkArmFitUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class Data : public via::clr::ManagedObject {
    public:
        chainsaw::DampingParam* DampingParam; // 0x10
        chainsaw::IkArmFitUnit::ArmData* ArmData; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::IkArmFitUnitUserData::Data__* _ArmFitSettings; // 0x20
    chainsaw::RetargetMontageCategoryData* _CategoryData; // 0x28
}; // Size: 0x30
#pragma pack(pop)
