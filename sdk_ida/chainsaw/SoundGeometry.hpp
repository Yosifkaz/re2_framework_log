#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundSpatialShape__;
class chainsaw::SoundSpatialAudioManagerApp;
class System::String;
class via::simplewwise::SimpleGeometry;
class via::Joint;
class via::GameObject;
class via::Transform;
#pragma pack(push, 1)
class chainsaw::SoundGeometry : public chainsaw::AppBehaviorBase {
public:
    bool _EnableReflection; // 0x50
    bool _EnableDiffraction; // 0x51
    char pad_52[0x2];
    float _WallOcclusion; // 0x54
    via::GameObjectRef _TargetObject; // 0x58
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x88
    via::simplewwise::SimpleGeometry* _Geometry; // 0x90
    via::GameObject* _GameObject; // 0x98
    via::Transform* _Transform; // 0xa0
    via::Joint* _Joint; // 0xa8
    via::vec3 _LastPosition; // 0xb0
    char pad_cc[0x4];
    via::mat4 _LastMatrix; // 0xd0
}; // Size: 0x120
#pragma pack(pop)
