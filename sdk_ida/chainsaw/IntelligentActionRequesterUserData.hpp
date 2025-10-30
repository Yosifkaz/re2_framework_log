#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NameHashList;
class chainsaw::IntelligentActionCondition;
class System::Collections::Generic::List_1_chainsaw::IntelligentActionRequesterUserData::Data_;
#pragma pack(push, 1)
class chainsaw::IntelligentActionRequesterUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        class ActionInfo : public via::clr::ManagedObject {
        public:
            class FormatType__ {
            }; // Size: 0x0

            class FormatType : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t _Type; // 0x10
            char pad_14[0x4];
            chainsaw::NameHashList* _InstructKey; // 0x18
        }; // Size: 0x20

        System::Guid _Guid; // 0x10
        bool _IsSameCondition; // 0x30
        char pad_31[0x7];
        chainsaw::IntelligentActionCondition* _EndCondition; // 0x38
        chainsaw::IntelligentActionRequesterUserData::Data::ActionInfo* _Action; // 0x40
    }; // Size: 0x48

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::IntelligentActionRequesterUserData::Data_* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
