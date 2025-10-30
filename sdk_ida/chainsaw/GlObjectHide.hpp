#pragma once
#include ".\GlBase.hpp"
class via::GameObjectRef__;
class chainsaw::CheckFlagSettings;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GlObjectHide : public chainsaw::GlBase {
public:
    chainsaw::CheckFlagSettings* _CkFlag; // 0x50
    chainsaw::PortrayalSettings* _Port; // 0x58
    bool _OldCheck; // 0x60
    char pad_61[0x7];
    via::GameObjectRef__* _CheckObjRef; // 0x68
    via::GameObjectRef__* _NaviCutObjRef; // 0x70
}; // Size: 0x78
#pragma pack(pop)
