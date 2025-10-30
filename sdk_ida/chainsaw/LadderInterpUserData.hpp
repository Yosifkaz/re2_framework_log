#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class InterpData;
#pragma pack(push, 1)
class chainsaw::LadderInterpUserData : public chainsaw::AppUserdataBase {
public:
    class InterpData : public chainsaw::AppObjectBase {
    public:
        chainsaw::MotionJackSupplierUserdata::InterpData* _Crouch_Cha0; // 0x10
    }; // Size: 0x18

    chainsaw::LadderInterpUserData::InterpData* _VerticalType; // 0x20
    chainsaw::LadderInterpUserData::InterpData* _DiagonalType; // 0x28
}; // Size: 0x30
#pragma pack(pop)
