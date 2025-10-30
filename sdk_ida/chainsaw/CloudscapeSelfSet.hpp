#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Cloudscape;
#pragma pack(push, 1)
class chainsaw::CloudscapeSelfSet : public chainsaw::AppBehaviorBase {
public:
    bool _IsMainSet; // 0x50
    char pad_51[0x7];
    via::render::Cloudscape* _SelfCloudscape; // 0x58
}; // Size: 0x60
#pragma pack(pop)
