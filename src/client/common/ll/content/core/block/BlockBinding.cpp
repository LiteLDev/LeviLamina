#include "ll/content/core/block/BlockBinding.h"

#include "ll/content/client/RequiredMods.h"

namespace ll::content::core {

bool bindsOnClient(mod::Mod const& owner) { return client::serverMatchesRequiredRegistrations(owner); }

} // namespace ll::content::core
