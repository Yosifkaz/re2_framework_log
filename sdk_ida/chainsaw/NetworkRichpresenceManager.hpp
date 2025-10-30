#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::RichpresenceServiceController;
#pragma pack(push, 1)
class chainsaw::NetworkRichpresenceManager : public AppSingletonBase {
public:
    class RichpresenceSituation__ {
    }; // Size: 0x0

    class RichpresenceSituation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::RichpresenceServiceController* _serviceController_k__BackingField; // 0x10
    bool _isChanged_k__BackingField; // 0x18
    char pad_19[0x3];
    int32_t _situation_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
