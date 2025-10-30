#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmSmoothWoodBox_;
class chainsaw::GmOptionRelation;
class chainsaw::GmBreakMove;
#pragma pack(push, 1)
class chainsaw::CustomGmBreakMove : public chainsaw::AppBehaviorBase {
public:
    System::Collections::Generic::List_1_chainsaw::GmSmoothWoodBox_* _WoodBoxes; // 0x50
    chainsaw::GmBreakMove* _Gm; // 0x58
    chainsaw::GmOptionRelation* _Relation; // 0x60
    int32_t _Rno; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
