#pragma once
#include "..\..\System\Guid.hpp"
#include ".\MessageEmotionParamBase.hpp"
#include "..\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::gui::MessageEmotionParam::Data_;
#pragma pack(push, 1)
class chainsaw::gui::MessageEmotionParam : public chainsaw::gui::MessageEmotionParamBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::Guid MessageId; // 0x10
    }; // Size: 0x30

    class Data__ {
    }; // Size: 0x0

}; // Size: 0x30
#pragma pack(pop)
