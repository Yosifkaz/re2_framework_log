#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::DialogSessionEndIgnoreCondition;
class System::Action_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::gui::MessageHandleRequestArgs : public chainsaw::AppObjectBase {
public:
    int32_t AnalyzeType; // 0x10
    char pad_14[0x4];
    chainsaw::DialogSessionEndIgnoreCondition* EndIgnoreCondition; // 0x18
    System::Action_1_System::Guid_* OnHandleRejected; // 0x20
    bool IsCheckEnableUpdate; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
