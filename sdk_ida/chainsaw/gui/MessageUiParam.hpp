#pragma once
#include ".\MessageUiParamBase.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::MessageUiParam::Data_;
#pragma pack(push, 1)
class chainsaw::gui::MessageUiParam : public chainsaw::gui::MessageUiParamBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        float TrgTime; // 0x10
        int32_t TrgEvent; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

}; // Size: 0x30
#pragma pack(pop)
