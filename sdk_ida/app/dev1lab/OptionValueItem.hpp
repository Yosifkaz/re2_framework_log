#pragma once
#include ".\CommonObjectBase.hpp"
class app::dev1lab::onOptionDecide;
class app::dev1lab::onOptionApply;
class app::dev1lab::onOptionValueChange;
class app::dev1lab::onCheckValue;
#pragma pack(push, 1)
class app::dev1lab::OptionValueItem : public app::dev1lab::CommonObjectBase {
public:
    int32_t defaultValue; // 0x10
    int32_t nowValue; // 0x14
    int32_t beforeValue; // 0x18
    char pad_1c[0x4];
    app::dev1lab::onOptionApply* onApply; // 0x20
    app::dev1lab::onOptionValueChange* onValueChange; // 0x28
    app::dev1lab::onOptionDecide* onDecide; // 0x30
    app::dev1lab::onCheckValue* onCheck; // 0x38
}; // Size: 0x40
#pragma pack(pop)
