#pragma once
#include ".\Wp5807Updater.hpp"
class via::motion::Chain;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Wp5807Updater_CP11 : public chainsaw::Wp5807Updater {
public:
    char pad_ec[0x4];
    via::GameObject* ParentObject; // 0xf0
}; // Size: 0xf8
#pragma pack(pop)
