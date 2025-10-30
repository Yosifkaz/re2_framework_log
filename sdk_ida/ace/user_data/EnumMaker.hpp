#pragma once
#include ".\AceUserData.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_ace::user_data::EnumMaker::cData_;
#pragma pack(push, 1)
class ace::user_data::EnumMaker : public ace::user_data::AceUserData {
public:
    class cData : public via::clr::ManagedObject {
    public:
        System::String* _EnumName; // 0x10
        int32_t _FixedID; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class cData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_ace::user_data::EnumMaker::cData_* _DataList; // 0x20
    int32_t _FixedIDCounter; // 0x28
    char pad_2c[0x4];
    System::String* _ExportNamespaceName; // 0x30
    System::String* _ExportClassName; // 0x38
    System::String* _ExportEnumName; // 0x40
}; // Size: 0x48
#pragma pack(pop)
