#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class chainsaw::CommonSaveData__;
class System::Collections::Generic::Dictionary_2_System::Type_chainsaw::CommonSaveData_;
#pragma pack(push, 1)
class chainsaw::CommonSaveDataManager : public AppSingletonBase {
public:
    class SaveData : public share::SaveDataBase {
    public:
        chainsaw::CommonSaveData__* Packages; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::Dictionary_2_System::Type_chainsaw::CommonSaveData_* _GameSaveData; // 0x10
    System::Collections::Generic::Dictionary_2_System::Type_chainsaw::CommonSaveData_* _SystemSaveData; // 0x18
}; // Size: 0x20
#pragma pack(pop)
