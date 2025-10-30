#pragma once
#include "..\via\vec3.hpp"
#include ".\GuiItemModelControllerBase.hpp"
class chainsaw::gui::keytreasure::LocalMoveWork;
class chainsaw::KeyTreasureJewelPointDataHolder;
class chainsaw::gui::keytreasure::JewelPutinWork;
class chainsaw::gui::keytreasure::WorldMoveWork;
class chainsaw::gui::keytreasure::JewelCombineWork;
class chainsaw::gui::keytreasure::WaitWork;
#pragma pack(push, 1)
class chainsaw::KeyTreasureModelController : public chainsaw::GuiItemModelControllerBase {
public:
    chainsaw::KeyTreasureJewelPointDataHolder* _JewelPointDataHolder_k__BackingField; // 0xa0
    chainsaw::gui::keytreasure::LocalMoveWork* _LocalMoveWork; // 0xa8
    chainsaw::gui::keytreasure::WorldMoveWork* _WorldMoveWork; // 0xb0
    chainsaw::gui::keytreasure::JewelCombineWork* _JewelCombineWork; // 0xb8
    chainsaw::gui::keytreasure::JewelPutinWork* _JewelPutinWork; // 0xc0
    char pad_c8[0x8];
    via::vec3 _JewelOffset; // 0xd0
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
