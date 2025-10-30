#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SaccadeConfuseRequest;
class chainsaw::SaccadeParam;
#pragma pack(push, 1)
class chainsaw::SaccadeConfuseContext : public via::clr::ManagedObject {
public:
    class AnimationKeyframe : public via::clr::ManagedObject {
    public:
        float Horizontal; // 0x10
        float Vertical; // 0x14
        float Time; // 0x18
    }; // Size: 0x1c

    class AnimationNode : public via::clr::ManagedObject {
    public:
        chainsaw::SaccadeConfuseContext::AnimationKeyframe* Prev; // 0x10
        chainsaw::SaccadeConfuseContext::AnimationKeyframe* Next; // 0x18
        chainsaw::SaccadeConfuseContext::AnimationKeyframe* Curr; // 0x20
        chainsaw::SaccadeConfuseRequest* Request; // 0x28
    }; // Size: 0x30

    chainsaw::SaccadeConfuseRequest* Request; // 0x10
    chainsaw::SaccadeParam* _Param; // 0x18
    chainsaw::SaccadeConfuseContext::AnimationNode* _EyeL; // 0x20
    chainsaw::SaccadeConfuseContext::AnimationNode* _EyeR; // 0x28
}; // Size: 0x30
#pragma pack(pop)
