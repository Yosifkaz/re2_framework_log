#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class IconTagHashList__;
class chainsaw::KeyBindGroupType__;
#pragma pack(push, 1)
class chainsaw::KeyBindSingleSetting : public chainsaw::AppObjectBase {
public:
    uint32_t _Command; // 0x10
    int32_t _Group; // 0x14
    bool _DisableBind; // 0x18
    char pad_19[0x3];
    int32_t _PrimaryKey; // 0x1c
    int32_t _SecondaryKey; // 0x20
    int32_t _ThirdKey; // 0x24
    chainsaw::KeyBindGroupType__* _ForbidGroups; // 0x28
    System::Guid _FunctionMsgId; // 0x30
}; // Size: 0x50
#pragma pack(pop)
