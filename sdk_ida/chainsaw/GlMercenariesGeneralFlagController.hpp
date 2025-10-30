#pragma once
#include "..\System\Guid.hpp"
#include ".\GlBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GmOptionSleep;
class chainsaw::GlMercenariesGeneralFlagControllerCondition;
#pragma pack(push, 1)
class chainsaw::GlMercenariesGeneralFlagController : public chainsaw::GlBase {
public:
    class ControllData : public chainsaw::AppObjectBase {
    public:
        System::Guid _SetFlag; // 0x10
    }; // Size: 0x30

    class ControllData__ {
    }; // Size: 0x0

    chainsaw::GlMercenariesGeneralFlagController::ControllData__* _ControllDataList; // 0x50
    chainsaw::GmOptionSleep* _OptionSleep; // 0x58
}; // Size: 0x60
#pragma pack(pop)
