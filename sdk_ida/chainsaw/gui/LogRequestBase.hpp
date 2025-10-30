#pragma once
#include "..\AppObjectBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::LogRequestBase : public chainsaw::AppObjectBase {
public:
    class LogEndActionBase : public chainsaw::AppObjectBase {
    public:
        System::Action* Act; // 0x10
    }; // Size: 0x18

    int16_t LogOwnerType; // 0x10
    int16_t LogCauseType; // 0x12
    bool _IsWideLog_k__BackingField; // 0x14
    char pad_15[0x3];
    chainsaw::gui::LogRequestBase::LogEndActionBase* LogAct; // 0x18
    int32_t Value; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
