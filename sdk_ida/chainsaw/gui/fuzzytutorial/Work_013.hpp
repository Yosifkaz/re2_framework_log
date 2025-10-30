#pragma once
#include ".\FuzzyTutorialWorkBase.hpp"
#include "..\..\..\via\Quaternion.hpp"
#pragma pack(push, 1)
class chainsaw::gui::fuzzytutorial::Work_013 : public chainsaw::gui::fuzzytutorial::FuzzyTutorialWorkBase {
public:
    float _DiffSum; // 0x38
    char pad_3c[0x4];
    via::Quaternion _PrevRotation; // 0x40
}; // Size: 0x60
#pragma pack(pop)
