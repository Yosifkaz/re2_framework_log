#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmMiniDemoSupplierHelper.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::MiniDemoUserdata;
class System::Collections::Generic::List_1_chainsaw::GmMiniDemoUserdataSupplierHelper::PhPointData_;
class chainsaw::CheckFlagSettings;
class via::gui::Memo;
#pragma pack(push, 1)
class chainsaw::GmMiniDemoUserdataSupplierHelper : public chainsaw::GmMiniDemoSupplierHelper {
public:
    class PhPointData : public via::clr::ManagedObject {
    public:
        via::vec3 Pos0; // 0x10
        char pad_2c[0x4];
        float Distance; // 0x30
        float Rate0; // 0x34
        float Rate1; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class PhPointData__ {
    }; // Size: 0x0

    class ErrorType__ {
    }; // Size: 0x0

    class ErrorType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MiniDemoUserdata* _Userdata; // 0x198
    chainsaw::CheckFlagSettings* _CkFlag; // 0x1a0
    int32_t _CurIndex; // 0x1a8
    float _CurTimer; // 0x1ac
    float _CurTimerFlag; // 0x1b0
    char pad_1b4[0x4];
    via::gui::Memo* _Memo; // 0x1b8
    int32_t _Error; // 0x1c0
    char pad_1c4[0x4];
    System::Collections::Generic::List_1_chainsaw::GmMiniDemoUserdataSupplierHelper::PhPointData_* _PhPoints; // 0x1c8
}; // Size: 0x1d0
#pragma pack(pop)
