#pragma once
#include ".\GmLocker.hpp"
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::GmLockedLocker : public chainsaw::GmLocker {
public:
    via::motion::MotionFsm2* _MotFsm; // 0x130
}; // Size: 0x138
#pragma pack(pop)
