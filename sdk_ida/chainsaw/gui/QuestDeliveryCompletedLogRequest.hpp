#pragma once
#include ".\LogRequestBase.hpp"
#include "..\..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::gui::QuestDeliveryCompletedLogRequest : public chainsaw::gui::LogRequestBase {
public:
    System::Guid _questTitle_k__BackingField; // 0x28
}; // Size: 0x48
#pragma pack(pop)
