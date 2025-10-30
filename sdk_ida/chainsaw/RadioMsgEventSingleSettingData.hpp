#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RadioMsgEventSingleSettingData : public chainsaw::AppObjectBase {
public:
    System::Guid _MsgId; // 0x10
}; // Size: 0x30
#pragma pack(pop)
