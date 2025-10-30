#pragma once
#include "..\share\CatalogRegisterBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::render::TextureResourceHolder;
class Settings;
class chainsaw::posteffect::CustomFilterSetting;
class via::physics::CollisionFilterResourceHolder;
class via::render::SSSProfileResourceHolder;
#pragma pack(push, 1)
class chainsaw::CameraCatalogRegistar : public share::CatalogRegisterBase {
public:
    class CollisionSetting : public via::clr::ManagedObject {
    public:
        via::physics::CollisionFilterResourceHolder* _CollisionFilterAsset; // 0x10
    }; // Size: 0x18

    class CollisionSetting__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::CameraCatalogRegistar::CollisionSetting__* _CollisionSetting; // 0x58
    chainsaw::posteffect::CustomFilterSetting* _DefaultCustomFilterSetting; // 0x60
    chainsaw::posteffect::CustomFilterSetting* _RetroCustomFilterSetting; // 0x68
    chainsaw::posteffect::CustomFilterSetting* _VillainCustomFilterSetting; // 0x70
    via::render::SSSProfileResourceHolder* _CameraSSSProfile; // 0x78
    chainsaw::SoundSpaceAnalyzer::Settings* _SpaceAnalyzerSettings; // 0x80
    via::render::TextureResourceHolder* _NullWhite; // 0x88
    via::render::TextureResourceHolder* _NullBlack; // 0x90
}; // Size: 0x98
#pragma pack(pop)
