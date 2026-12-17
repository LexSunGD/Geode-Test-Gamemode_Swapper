#include <ui/SwitcherPopup.hpp>
#include <Geode/modify/PauseLayer.hpp>

using namespace geode::prelude;

namespace switcher {

    struct HookPauseLayer : Modify<HookPauseLayer, PauseLayer> {
        void customSetup() {
            PauseLayer::customSetup();

            auto leftMenu = typeinfo_cast<CCMenu*>(m_mainLayer->getChildByID("left-button-menu"));
            if(!leftMenu) {
                log::error("left-button-menu not found!");
                return;
            }

            auto button = CCMenuItemExt::createSpriteExtraWithFrameName("GJ_editModeBtn_001.png", 0.575f, [=](CCObject*) {
                switcher::SwitcherPopup::create()->show();
            });

            button->setID("gamemode-editor-button"_spr);

            leftMenu->addChild(button);
            leftMenu->updateLayout();
        }
    };
}
