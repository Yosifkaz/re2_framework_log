#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GuiOpenMediatorChapterEachSetting;
class chainsaw::IGuiOpenMediatorTask;
class chainsaw::GuiOpenMediatorTaskHandler;
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorTask : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t _ClientType_k__BackingField; // 0x14
    chainsaw::GuiOpenMediatorChapterEachSetting* _Setting_k__BackingField; // 0x18
    chainsaw::IGuiOpenMediatorTask* Client; // 0x20
    chainsaw::GuiOpenMediatorTaskHandler* HandlerRef; // 0x28
    int32_t _Order; // 0x30
    int32_t _waitType_k__BackingField; // 0x34
}; // Size: 0x38
#pragma pack(pop)
