#pragma once
#include ".\WorkBase.hpp"
class chainsaw::AcTargetJointHolder;
#pragma pack(push, 1)
class chainsaw::gui::attachecase::AttacheCaseWork : public chainsaw::gui::attachecase::WorkBase {
public:
    chainsaw::AcTargetJointHolder* _TargetHolder; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
