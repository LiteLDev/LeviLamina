#include "ll/content/test/TestBlocksClient.h"

#include <memory>

#include "ll/api/mod/Manifest.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/block/Block.h"
#include "ll/content/client/RequiredMods.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Holder.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/block/registry/BlockTypeRegistry.h"

namespace ll::content::test {

struct AbsentModBlocks {
    std::shared_ptr<mod::Mod> mod{
        std::make_shared<mod::Mod>(mod::Manifest{.name = "LeviLaminaContentAbsentTest", .type = "native"})
    };
    DeferredRegister<::BlockType> blocks{"llc_test_absent", mod};
    Holder<::BlockType>           stone;
};

static AbsentModBlocks& absentModBlocks() {
    static AbsentModBlocks instance;
    return instance;
}

void registerAbsentModBlock() {
    if (sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_WORLD").empty()) {
        return;
    }
    auto& absent = absentModBlocks();
    absent.stone = absent.blocks.add("stone", BlockProperties{.menuCategory = {.in = creative_categories::None}});
}

void checkAbsentModBlock(Checks& checks) {
    checks.expect(
        !client::serverMatchesRequiredRegistrations(*absentModBlocks().mod),
        "registry: the server does not match a client mod it lacks even when a block name matches"
    );
    checks.expect(
        ::BlockTypeRegistry::get().lookupByName(::HashedString{"llc_test_absent:stone"}) != nullptr,
        "blocks (client): the server has a block of the name that a mod it doesn't have registers on the client"
    );
    checks.expect(
        absentModBlocks().stone.tryGet() == nullptr,
        "blocks (client): a block of a mod the server doesn't have stays unbound, also when the server has a block of "
        "its name"
    );
}

} // namespace ll::content::test
