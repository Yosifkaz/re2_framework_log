#pragma once
#include "..\..\share\SaveDataBase.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::HashSet_1_System::UI16410441886905479784;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::gui::AppAugustModule : public chainsaw::AppObjectBase {
public:
    class EndDayData : public share::SaveDataBase {
    public:
        uint32_t AugustValue; // 0x18
        uint32_t GroupHash; // 0x1c
        uint32_t DayHash; // 0x20
    }; // Size: 0x24

    class EndDayData__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        chainsaw::gui::AppAugustModule::EndDayData__* EndDayDatas; // 0x18
    }; // Size: 0x20

    uint32_t __Sell_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::HashSet_1_System::UI16410441886905479784* _FunnyDayTable; // 0x18
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::HashSet_1_System::UI16410441886905479784* _CurrEndDayTable; // 0x20
    share::MutexObject* _LockObj; // 0x28
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x30
    uint32_t _GameSaveDataHash_k__BackingField; // 0x34
}; // Size: 0x38
#pragma pack(pop)
