#pragma once
#include ".\SoundObjectBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundTargetOperationTrigger : public soundlib::SoundObjectBase {
public:
    uint32_t _GuiTriggerId; // 0x10
    uint32_t _SoundTriggerId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
