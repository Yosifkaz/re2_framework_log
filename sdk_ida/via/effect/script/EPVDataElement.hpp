#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\ProviderData.hpp"
#include "..\..\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_via::effect::script::EPVDataElement::GroupInfo_;
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::EPVDataElement : public via::effect::ProviderData {
public:
    class GroupInfo : public via::clr::ManagedObject {
    public:
        int32_t GroupTypeLv0; // 0x10
        int32_t GroupTypeLv1; // 0x14
        System::String* UserVariableNameLv0; // 0x18
        System::String* UserVariableNameLv1; // 0x20
    }; // Size: 0x28

    class GroupInfo__ {
    }; // Size: 0x0

    uint32_t TriggerId; // 0x20
    uint32_t StopTriggerId; // 0x24
    System::Guid GUID; // 0x28
    via::GameObject* Owner; // 0x48
}; // Size: 0x50
#pragma pack(pop)
