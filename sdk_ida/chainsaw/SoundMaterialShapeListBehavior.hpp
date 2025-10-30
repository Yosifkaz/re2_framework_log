#pragma once
#include "..\soundlib\SoundContainerExtensionBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SoundMaterialShape_;
class chainsaw::SoundSpatialAudioManagerApp;
#pragma pack(push, 1)
class chainsaw::SoundMaterialShapeListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::SoundMaterialShape_* _MaterialShapeList_k__BackingField; // 0x28
    bool _SetShape; // 0x30
    char pad_31[0x7];
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x38
    int32_t _CurrentUpdateIdx; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
