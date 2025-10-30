#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class UserUnit;
#pragma pack(push, 1)
class chainsaw::IngameCustomManager : public AppSingletonBase {
public:
    class SaveData : public share::SaveDataBase {
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _GameSaveDataVersion_k__BackingField; // 0x10
    uint32_t _GameSaveDataHash_k__BackingField; // 0x14
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x18
    chainsaw::IngameCustomManager::SaveData* _SaveData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
