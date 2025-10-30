#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::UVSequenceResourceSingleSettingBase_;
class chainsaw::UVSequenceResourceSingleSettingBase;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::UVSequenceResourceManager::AdditionalS1661536111976636413;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::UVSequenceResourceSingleSettingBase_;
class via::uvsequence::UVSequenceResourceHolder;
#pragma pack(push, 1)
class chainsaw::UVSequenceResourceManager : public chainsaw::AppObjectBase {
public:
    class AdditionalSetting : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass3_0 {
        public:
            char pad_0[0x10];
            chainsaw::UVSequenceResourceSingleSettingBase* setting; // 0x10
        }; // Size: 0x18

        System::Collections::Generic::List_1_chainsaw::UVSequenceResourceSingleSettingBase_* _UvsSettingList; // 0x10
    }; // Size: 0x18

    class AdditionalSetting__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::UVSequenceResourceSingleSettingBase_* _DefaultAssetSettingTable; // 0x10
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::UVSequenceResourceManager::AdditionalS1661536111976636413* _AdditionalAssetSettingTable; // 0x18
    via::uvsequence::UVSequenceResourceHolder* ShopRewardUVS; // 0x20
}; // Size: 0x28
#pragma pack(pop)
