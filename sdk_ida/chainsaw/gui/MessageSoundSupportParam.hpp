#pragma once
#include "..\..\System\Guid.hpp"
#include ".\MessageSoundParamBase.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::MessageSoundSupportParam::Data_;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::gui::MessageSoundSupportParam : public chainsaw::gui::MessageSoundParamBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        float StartTime; // 0x10
        float EndTime; // 0x14
        System::Guid MessageID; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    int32_t _Priority_k__BackingField; // 0x30
    char pad_34[0x4];
    System::Func_1_System::Boolean_* OnIsEnd; // 0x38
}; // Size: 0x40
#pragma pack(pop)
