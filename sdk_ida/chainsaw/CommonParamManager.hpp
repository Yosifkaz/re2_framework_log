#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::CommonParamManager::SaveData::Data_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::Dictionary_2_System10423395960593592431;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::Dictionary_2_System2935464373527613720;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_System::Actio943553190085827549;
class System::Collections::Generic::List_1_chainsaw::CommonParamManager::SaveData::Table_;
#pragma pack(push, 1)
class chainsaw::CommonParamManager : public AppSingletonBase {
public:
    class SaveData : public share::SaveDataBase {
    public:
        class Table : public via::clr::ManagedObject {
        public:
            uint32_t TableNameHash; // 0x10
            char pad_14[0x4];
            System::Collections::Generic::List_1_chainsaw::CommonParamManager::SaveData::Data_* Datas; // 0x18
        }; // Size: 0x20

        class Table__ {
        }; // Size: 0x0

        class Data : public via::clr::ManagedObject {
        public:
            uint32_t KeyHash; // 0x10
            int32_t Value; // 0x14
        }; // Size: 0x18

        class Data__ {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::CommonParamManager::SaveData::Table_* Tables; // 0x18
    }; // Size: 0x20

    uint32_t _GameSaveDataVersion_k__BackingField; // 0x10
    uint32_t _GameSaveDataHash_k__BackingField; // 0x14
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::Dictionary_2_System2935464373527613720* _Value; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_System::Actio943553190085827549* _OnChange; // 0x20
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::Dictionary_2_System10423395960593592431* _Activator; // 0x28
}; // Size: 0x30
#pragma pack(pop)
