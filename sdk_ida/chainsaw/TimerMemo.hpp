#pragma once
#include ".\AppBehaviorBase.hpp"
class via::gui::Memo;
#pragma pack(push, 1)
class chainsaw::TimerMemo : public chainsaw::AppBehaviorBase {
public:
    float _Sec; // 0x50
    float _Cnt; // 0x54
    via::gui::Memo* _MemoComponent; // 0x58
}; // Size: 0x60
#pragma pack(pop)
