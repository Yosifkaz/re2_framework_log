#pragma once
#include "..\AppObjectBase.hpp"
#include ".\MessageOptionParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::MessageOptionParam::Data_;
#pragma pack(push, 1)
class chainsaw::gui::MessageOptionParam : public chainsaw::gui::MessageOptionParamBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        bool IgnoreAll; // 0x10
        bool IgnoreDisp; // 0x11
        bool IgnoreSe; // 0x12
        bool UseDummySe; // 0x13
        bool UseRadioSe; // 0x14
        char pad_15[0x3];
        uint32_t TriggerId; // 0x18
        int32_t TriggerRadioMsgEvent; // 0x1c
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

}; // Size: 0x30
#pragma pack(pop)
