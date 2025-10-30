#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::DetailSearchFileUserdata;
class chainsaw::SetFlagSettings;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::FileBrowseFlow : public chainsaw::AppObjectBase {
public:
    class StartParamBase : public chainsaw::AppObjectBase {
    public:
        int32_t documentID; // 0x10
        char pad_14[0x4];
        chainsaw::DetailSearchFileUserdata* _Userdata; // 0x18
        via::GameObject* DetailSearchCallerObj; // 0x20
    }; // Size: 0x28

    class UpdateReturnParamBase : public chainsaw::AppObjectBase {
    public:
        bool _isFlowEnd_k__BackingField; // 0x10
    }; // Size: 0x11

    class UpdateParamBase : public chainsaw::AppObjectBase {
    public:
        bool GmFlag; // 0x10
    }; // Size: 0x11

    int32_t _documentID_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::DetailSearchFileUserdata* _Userdata; // 0x18
    chainsaw::SetFlagSettings* _SetFlag; // 0x20
    bool _SuccessOpenInventory; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
