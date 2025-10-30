#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::InsidePropsDrawFolderContainer;
#pragma pack(push, 1)
class chainsaw::InsidePropsDrawController : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _InsidePropsFolderContainerObjectRef; // 0x50
    float _ShowDistanceSq; // 0x80
    float _NoShowDistanceSq; // 0x84
    bool _UseFrustumCulling; // 0x88
    char pad_89[0x7];
    via::vec3 _FrustumCullingCenter; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
