#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_via::Component_;
class System::Collections::Generic::List_1_chainsaw::PhotoModeCharVisibleControl::FindObject_;
#pragma pack(push, 1)
class chainsaw::PhotoModeCharVisibleControl : public chainsaw::AppBehaviorBase {
public:
    class FindObject : public chainsaw::AppObjectBase {
    public:
        via::GameObject* TargetObject; // 0x10
        int32_t Kind; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::List_1_via::Component_* Components; // 0x20
    }; // Size: 0x28

    class FindObject__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class Kind__ {
    }; // Size: 0x0

    class Kind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::PhotoModeCharVisibleControl::FindObject_* _FindObjectList_k__BackingField; // 0x50
    float _SerchDist_k__BackingField; // 0x58
    float _SearchDistScale; // 0x5c
    float _BoxScale; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
