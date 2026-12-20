#pragma once

// ty HJFod

#include <Geode/Geode.hpp>

enum class Corner {
    None,
    Blue,
    Gold,
    Gray,
    Dark,
    Brown,
};

namespace switcher {

inline const char* getCornerFrame(Corner corner) {
    using namespace geode::prelude;
    switch (corner) {
        default:
        case Corner::None:  return nullptr;
        case Corner::Blue:  return "rewardCorner_001.png";
        case Corner::Gold:  return "dailyLevelCorner_001.png";
        case Corner::Gray:  return "dailyLevelCorner-gray.png"_spr;
        case Corner::Dark:  return "dailyLevelCorner-dark.png"_spr;
        case Corner::Brown: return "dailyLevelCorner-brown.png"_spr;
    }
}

inline void addCorners(cocos2d::CCNode* layer, Corner top, Corner bottom) {
    using namespace geode::prelude;
    if (!layer) return;
    if (auto bottomSpr = getCornerFrame(bottom)) {
        auto cornerBL = CCSprite::createWithSpriteFrameName(bottomSpr);
        layer->addChildAtPosition(cornerBL, Anchor::BottomLeft, ccp(24.75f, 24.75f));

        auto cornerBR = CCSprite::createWithSpriteFrameName(bottomSpr);
        cornerBR->setFlipX(true);
        layer->addChildAtPosition(cornerBR, Anchor::BottomRight, ccp(-24.75f, 24.75f));
    }
    if (auto topSpr = getCornerFrame(top)) {
        auto cornerTL = CCSprite::createWithSpriteFrameName(topSpr);
        cornerTL->setFlipY(true);
        layer->addChildAtPosition(cornerTL, Anchor::TopLeft, ccp(24.75f, -24.75f));

        auto cornerTR = CCSprite::createWithSpriteFrameName(topSpr);
        cornerTR->setFlipY(true);
        cornerTR->setFlipX(true);
        layer->addChildAtPosition(cornerTR, Anchor::TopRight, ccp(-24.75f, -24.75f));
    }
}

}
