#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Cp1021GuiOpenParam;
class System::Collections::Generic::List_1_chainsaw::Cp1021HudMediator::RequestOpenParam_;
#pragma pack(push, 1)
class chainsaw::Cp1021HudMediator : public chainsaw::AppObjectBase {
public:
    class RequestOpenParam : public chainsaw::AppObjectBase {
    public:
        int32_t ReqGuiType; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021GuiOpenParam* OpenParam; // 0x18
    }; // Size: 0x20

    class RequestOpenParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::Cp1021HudMediator::RequestOpenParam_* _RequestOpenParamList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
