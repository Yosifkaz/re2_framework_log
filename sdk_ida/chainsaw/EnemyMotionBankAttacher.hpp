#pragma once
#include ".\AppBehaviorBase.hpp"
class Data;
class chainsaw::MotionController;
class chainsaw::CharacterDynamicMotionBankAttacher;
class via::motion::MotionCameraBankResourceHolder;
class via::motion::MotionBankResourceHolder;
#pragma pack(push, 1)
class chainsaw::EnemyMotionBankAttacher : public chainsaw::AppBehaviorBase {
public:
    chainsaw::MotionController* _ParentMotController; // 0x50
    chainsaw::CharacterDynamicMotionBankAttacher* _MotionBankAttacher; // 0x58
    via::motion::MotionBankResourceHolder* _JackMotionBankResource; // 0x60
    via::motion::MotionCameraBankResourceHolder* _MotionCameraBankResource; // 0x68
    chainsaw::CharacterDynamicMotionBankAttacher::Data* _FacialDynamicMotionBank; // 0x70
}; // Size: 0x78
#pragma pack(pop)
