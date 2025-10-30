#pragma once
#include ".\AppEventBehaviorBase.hpp"
#include "..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::AppEventTextControllerBase : public chainsaw::AppEventBehaviorBase {
public:
    System::Guid _MessageId; // 0x50
    System::Guid _SupportMessageId; // 0x70
    char pad_90[0x10];
}; // Size: 0xa0
#pragma pack(pop)
