#pragma once
#include "..\..\AppObjectBase.hpp"
class via::GameObject;
class via::render::Mesh;
class via::motion::Chain;
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::character::ch4fez0::CostumeUnit : public chainsaw::AppObjectBase {
public:
    class MaterialParamData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MaterialIndex_k__BackingField; // 0x10
        uint32_t _VariableIndex_k__BackingField; // 0x14
    }; // Size: 0x18

    class MaterialParamData__ {
    }; // Size: 0x0

    via::GameObject* _GameObject_k__BackingField; // 0x10
    via::render::Mesh* _Mesh_k__BackingField; // 0x18
    via::motion::Motion* _Motion_k__BackingField; // 0x20
    via::motion::Chain* _Chain_k__BackingField; // 0x28
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x30
    bool _IsReady_k__BackingField; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
