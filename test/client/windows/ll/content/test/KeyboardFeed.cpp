#include "ll/content/test/KeyboardFeed.h"

#include "ll/api/service/TargetedBedrock.h"

#include "mc/deps/application/gamecore/Platform_GameCore.h"
#include "mc/deps/input/KeyboardEventProcessor.h"
#include "mc/deps/input/win/HIDControllerGameCoreDesktop.h"
#include "mc/gamecore/AppPlatform_GameCore.h"

namespace ll::content::test {

void feedKey(int key, bool down) {
    auto platform = service::getAppPlatform();
    if (!platform) {
        return;
    }
    auto& keyboard = *static_cast<::AppPlatform_GameCore&>(*platform).mPlatformGameCore->mHIDController;
    if (down) {
        keyboard.onKeyDown(key, ::Bedrock::Input::KeyboardEventProcessor::InputOrigin::Virtual);
    } else {
        keyboard.onKeyUp(key);
    }
}

} // namespace ll::content::test
