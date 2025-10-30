#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::CommonCurve : public chainsaw::AppObjectBase {
public:
    class CurveType__ {
    }; // Size: 0x0

    class CurveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x10
    int32_t Ease; // 0x14
    via::AnimationCurve* CurveData; // 0x18
}; // Size: 0x20
#pragma pack(pop)
