#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::CustomContextDataTableList__;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::GameObject_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomContext::Ctxt_;
#pragma pack(push, 1)
class chainsaw::CustomContextManager : public AppSingletonBase {
public:
    chainsaw::CustomContextDataTableList__* _Tables; // 0x10
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomContext::Ctxt_* _Level_FileContext; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt32_via::GameObject_* _Objects; // 0x20
    uint32_t _ResetCount; // 0x28
    bool _InitCatalog; // 0x2c
    bool _InitSelf; // 0x2d
    char pad_2e[0x2];
}; // Size: 0x30
#pragma pack(pop)
