#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GlBase.hpp"
class via::GameObject;
class chainsaw::NoticePointController;
#pragma pack(push, 1)
class chainsaw::GimmickAimAssist : public chainsaw::GlBase {
public:
    via::GameObject* TargetObj; // 0x50
    bool _BanRegister; // 0x58
    char pad_59[0x7];
    chainsaw::NoticePointController* _NoticePointCtrl; // 0x60
    via::GameObjectRef _TargetObjRef; // 0x68
}; // Size: 0x98
#pragma pack(pop)
