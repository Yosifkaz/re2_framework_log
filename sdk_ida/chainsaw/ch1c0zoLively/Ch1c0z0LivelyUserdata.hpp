#pragma once
#include "..\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ch1c0zoLively::Ch1c0z0LivelyModelParam_;
class System::Collections::Generic::List_1_chainsaw::ch1c0zoLively::LivelyWeaponParam_;
class System::Collections::Generic::Dictionary_2_chainsaw::ch1c0zoLively::Ch1c0z0LivelyModelType_chainsaw::ch1c012802199188646560770;
class System::Collections::Generic::Dictionary_2_chainsaw::ch1c0zoLively::LivelyWeapon_chainsaw::ch1c0zoLively::L15576111535085276116;
class chainsaw::ch1c0zoLively::Ch1c0z0LivelyTransformUserData;
class chainsaw::Ch1c0z0LivelyMovePointUserdata;
#pragma pack(push, 1)
class chainsaw::ch1c0zoLively::Ch1c0z0LivelyUserdata : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::ch1c0zoLively::Ch1c0z0LivelyModelParam_* _LivelyModelParams; // 0x20
    System::Collections::Generic::List_1_chainsaw::ch1c0zoLively::LivelyWeaponParam_* _LivelyWeaponParams; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::ch1c0zoLively::Ch1c0z0LivelyModelType_chainsaw::ch1c012802199188646560770* LivelyModelDict; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::ch1c0zoLively::LivelyWeapon_chainsaw::ch1c0zoLively::L15576111535085276116* LivelyWeaponDict; // 0x38
    chainsaw::ch1c0zoLively::Ch1c0z0LivelyTransformUserData* _TransformUserData; // 0x40
    chainsaw::Ch1c0z0LivelyMovePointUserdata* _MovePointUserData; // 0x48
    bool IsApplied; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
