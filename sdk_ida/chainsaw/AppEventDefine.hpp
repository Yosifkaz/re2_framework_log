#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppEventObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class chainsaw::AppEventPlayerInfo;
class chainsaw::AppEventContextInfo;
class System::Object;
class chainsaw::AppEventDynamicResource;
#pragma pack(push, 1)
class chainsaw::AppEventDefine : public via::clr::ManagedObject {
public:
    class Identifier : public chainsaw::AppEventObjectBase {
    public:
        int32_t _Kind; // 0x10
        uint16_t _ID; // 0x14
        char pad_16[0x2];
    }; // Size: 0x18

    class Identifier__ {
    }; // Size: 0x0

    class RequestArgs : public chainsaw::AppEventObjectBase {
    public:
        System::Action* _AcceptedAction_k__BackingField; // 0x10
        System::Action* _ExecutedAction_k__BackingField; // 0x18
        System::Action* _PlayAction_k__BackingField; // 0x20
        System::Action* _SkipCompletedFadeOutAction_k__BackingField; // 0x28
        chainsaw::AppEventDynamicResource* _DynamicResource_k__BackingField; // 0x30
    }; // Size: 0x38

    class RequestEntry : public chainsaw::AppEventObjectBase {
    public:
        System::Object* _Owner_k__BackingField; // 0x10
        int32_t _Type_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::AppEventDefine::Identifier* _Identifier_k__BackingField; // 0x20
        chainsaw::AppEventDefine::RequestArgs* _Args_k__BackingField; // 0x28
    }; // Size: 0x30

    class RequestEntry__ {
    }; // Size: 0x0

    class EventControllerInfo : public chainsaw::AppEventObjectBase {
    public:
        chainsaw::AppEventDefine::Identifier* _Identifier; // 0x10
        chainsaw::AppEventContextInfo* _ContextInfo; // 0x18
        chainsaw::AppEventPlayerInfo* _PlayerInfo; // 0x20
    }; // Size: 0x28

    class EventControllerInfo__ {
    }; // Size: 0x0

    class Kind__ {
    }; // Size: 0x0

    class RequestType__ {
    }; // Size: 0x0

    class Rank__ {
    }; // Size: 0x0

    class Kind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Rank : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
