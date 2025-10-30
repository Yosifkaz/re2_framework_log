#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::treasure::VisibleRange : public chainsaw::AppObjectBase {
public:
    via::Range VisibleRange0; // 0x10
    char pad_28[0x10];
}; // Size: 0x38
#pragma pack(pop)
