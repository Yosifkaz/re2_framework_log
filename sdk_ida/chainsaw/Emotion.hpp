#pragma once
#include "..\app\facial\Module.hpp"
class chainsaw::Accessor_LipSyncCommon;
class chainsaw::IEmotion;
class chainsaw::FacialController_chc2;
#pragma pack(push, 1)
class chainsaw::Emotion : public app::facial::Module {
public:
    class Parameter : public app::facial::Module::Parameter {
        char pad_20[0x4];
    }; // Size: 0x24

    char pad_28[0x18];
    chainsaw::Accessor_LipSyncCommon* _Variables_k__BackingField; // 0x40
    chainsaw::IEmotion* _Interface_k__BackingField; // 0x48
    chainsaw::FacialController_chc2* RefController; // 0x50
}; // Size: 0x58
#pragma pack(pop)
