#pragma once
#include ".\MessageDispParamBase.hpp"
#include "..\..\System\Guid.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::MessageDispParam::Data_;
#pragma pack(push, 1)
class chainsaw::gui::MessageDispParam : public chainsaw::gui::MessageDispParamBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        float StartTime; // 0x10
        float EndTime; // 0x14
        System::Guid MessageID; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

}; // Size: 0x30
#pragma pack(pop)
