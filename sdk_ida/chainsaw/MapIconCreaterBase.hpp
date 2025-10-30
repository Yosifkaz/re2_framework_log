#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::MapIconCreaterBase : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    share::MutexObject* IconIdentifierLockObject; // 0x10
    via::gui::Panel* OrgIconPanel; // 0x18
    via::gui::Panel* DupIconRootPanel; // 0x20
    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
