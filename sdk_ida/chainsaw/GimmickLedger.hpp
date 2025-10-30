#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::GimmickContext;
class System::Collections::Generic::Dictionary_2_System::Type_System::Collections::Generic::Dictionary_2_System::U12805089918941570078;
class System::Object;
#pragma pack(push, 1)
class chainsaw::GimmickLedger : public chainsaw::AppObjectBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        chainsaw::GimmickContext* Context; // 0x10
        char pad_18[0x8];
        via::vec3 Position; // 0x20
    }; // Size: 0x3c

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::Type_System::Collections::Generic::Dictionary_2_System::U12805089918941570078* _GmDictionary; // 0x10
    System::Object* _Lock; // 0x18
}; // Size: 0x20
#pragma pack(pop)
