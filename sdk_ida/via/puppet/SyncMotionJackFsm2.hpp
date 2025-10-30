#pragma once
#include ".\SyncMotionFsm2.hpp"
#pragma pack(push, 1)
class via::puppet::SyncMotionJackFsm2 : public via::puppet::SyncMotionFsm2 {
    char pad_50[0xa8];
}; // Size: 0xf8
#pragma pack(pop)
