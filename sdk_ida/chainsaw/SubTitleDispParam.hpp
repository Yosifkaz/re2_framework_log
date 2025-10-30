#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::SubTitleDispParam : public chainsaw::AppObjectBase {
public:
    int32_t _SubTitleType_k__BackingField; // 0x10
    int32_t Priority; // 0x14
    int32_t _CharaID_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Guid _BodyMsgId_k__BackingField; // 0x20
    System::Action_1_System::Guid_* CallbackOnDispEnd; // 0x40
    System::Action_1_System::Guid_* CallbackOnDispStart; // 0x48
}; // Size: 0x50
#pragma pack(pop)
