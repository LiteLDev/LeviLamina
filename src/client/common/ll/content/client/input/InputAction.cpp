#include "ll/content/client/input/InputAction.h"

#include <string>
#include <string_view>
#include <utility>

#include "ll/api/i18n/I18n.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/input/InputDispatch.h"
#include "ll/content/core/input/InputIndex.h"

#include "mc/client/game/IClientInstance.h"

namespace ll::content::client {

using namespace i18n_literals;

Holder<InputContext> gameplayContext() { return core::input::vanillaContexts().gameplay; }

Holder<InputContext> screenContext() { return core::input::vanillaContexts().screen; }

static std::string inGameName(std::string_view text) {
    std::string result{text};
    for (auto& c : result) {
        if (c == '_') {
            c = '-';
        } else if (c == '/') {
            c = '.';
        }
    }
    return result;
}

std::string actionName(Holder<InputAction> const& action) {
    auto const& id = action.getId();
    if (id.empty()) {
        return {};
    }
    return std::string{core::input::ActionPrefix} + inGameName(id.getNamespace()) + "." + inGameName(id.getPath());
}

bool isActive(::IClientInstance const& client, Holder<InputAction> const& action) {
    auto const& index = core::input::InputIndex::get();
    auto const* slot  = index.findAction(action);
    return slot != nullptr && core::input::actionActive(client, index.indexOf(*slot));
}

std::string bindingText(::IClientInstance& client, Holder<InputAction> const& action) {
    auto const name = actionName(action);
    if (name.empty()) {
        return {};
    }
    auto const token = std::string{core::input::InputTokenPrefix} + name + ":";
    auto       text  = client.emoticonifyText(token, false);
    if (static bool reported = false; text == token && !std::exchange(reported, true)) {
        core::getLogger().error(
            "The game leaves the text {0} as it is instead of showing the key it stands for, so bindingText gives that text"_tr(
                token
            )
        );
    }
    return text;
}

void setActive(::IClientInstance& client, Holder<InputContext> const& context, bool active) {
    auto* const entry = context.getEntry();
    if (entry == nullptr) {
        return;
    }
    auto const& index    = core::input::InputIndex::get();
    auto const  position = index.contextIndex(context);
    auto&       logger   = core::getLogger(*entry);
    if (!position) {
        logger.error("{0} isn't a registered input context, so it can't be turned on or off"_tr(context.getId().str()));
        return;
    }
    if (index.contexts()[*position].priority == 0) {
        logger.error("{0} has priority 0, so it is always on and can't be turned on or off"_tr(context.getId().str()));
        return;
    }
    core::input::setContextFlag(client, *position, active);
}

bool isActive(::IClientInstance const& client, Holder<InputContext> const& context) {
    if (!context) {
        return false;
    }
    if (context.getDefinition().priority == 0) {
        return true;
    }
    auto const position = core::input::InputIndex::get().contextIndex(context);
    return position && core::input::contextActive(client, *position);
}

} // namespace ll::content::client
