#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class share::hid::ExtraCommand;
class share::hid::Command;
class share::hid::KeyAssign;
#pragma pack(push, 1)
class chainsaw::GimmickInputManager : public AppSingletonBase {
public:
    class KeyCheck : public chainsaw::AppObjectBase {
    public:
        share::hid::Command* _CommandPl; // 0x10
        share::hid::Command* _CommandUI; // 0x18
        share::hid::KeyAssign* _KeyAssignPl; // 0x20
        share::hid::KeyAssign* _KeyAssignUI; // 0x28
        share::hid::ExtraCommand* _ExtraCommandPl; // 0x30
        share::hid::ExtraCommand* _ExtraCommandUI; // 0x38
    }; // Size: 0x40

    chainsaw::GimmickInputManager::KeyCheck* _KeyCheck; // 0x10
    bool _IsGimmickESCKeyCancelExitFrame_k__BackingField; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
