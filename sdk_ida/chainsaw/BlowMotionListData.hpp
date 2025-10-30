#pragma once
#include ".\EnableMotionChecker.hpp"
class chainsaw::BlowMotionDecelerateParam;
#pragma pack(push, 1)
class chainsaw::BlowMotionListData : public chainsaw::EnableMotionChecker::CheckMotionListData {
public:
    chainsaw::BlowMotionDecelerateParam* _LineaDecelerateValue; // 0x20
}; // Size: 0x28
#pragma pack(pop)
