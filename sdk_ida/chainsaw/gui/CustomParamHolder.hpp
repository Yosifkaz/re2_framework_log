#pragma once
#include "..\..\System\Guid.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::CustomParamInfo_;
class System::Predicate_1_chainsaw::gui::ItemCustomCategory_;
class chainsaw::LimitBreakLinkInfo;
#pragma pack(push, 1)
class chainsaw::gui::CustomParamHolder : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        System::Predicate_1_chainsaw::gui::ItemCustomCategory_* match; // 0x10
    }; // Size: 0x18

    System::Guid _TargetID_k__BackingField; // 0x10
    chainsaw::LimitBreakLinkInfo* _LimitBreakLinkInfo; // 0x30
}; // Size: 0x38
#pragma pack(pop)
