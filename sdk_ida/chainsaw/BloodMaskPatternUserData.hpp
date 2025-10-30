#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::BloodMaskPatternUserData : public chainsaw::AppUserdataBase {
public:
    class BloodMaskPair : public chainsaw::AppObjectBase {
    public:
        System::String* _ClusterName; // 0x10
        via::render::TextureResourceHolder* _Texture; // 0x18
    }; // Size: 0x20

    class BloodMaskPair__ {
    }; // Size: 0x0

    chainsaw::BloodMaskPatternUserData::BloodMaskPair__* _BloodMaskPairList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
