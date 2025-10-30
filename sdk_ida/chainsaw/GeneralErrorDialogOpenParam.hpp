#pragma once
#include ".\AppObjectBase.hpp"
class System::Action;
class System::Collections::Generic::IEnumerable_1_System::String_;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GeneralErrorDialogOpenParam : public chainsaw::AppObjectBase {
public:
    int32_t LayoutType; // 0x10
    char pad_14[0x4];
    System::Action* CallbackOnClosed; // 0x18
    System::Action* CallbackOnFailed; // 0x20
    System::Func_1_System::Boolean_* DialogEndCondition; // 0x28
    System::Collections::Generic::IEnumerable_1_System::String_* Messages; // 0x30
}; // Size: 0x38
#pragma pack(pop)
