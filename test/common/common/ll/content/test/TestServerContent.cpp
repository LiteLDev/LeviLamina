#include "ll/content/test/TestServerContent.h"

#include <concepts>
#include <string>

#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/item/Item.h"
#include "ll/content/item/ItemComponents.h"
#include "ll/content/registry/Ref.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"

namespace ll::content::test {

static_assert(
    std::constructible_from<Ref<::Item>, Holder<server::ServerItem, EmberItem> const&>
        && std::constructible_from<Ref<::BlockType>, Holder<server::ServerBlock> const&>,
    "references to items and blocks take holders of server items and blocks, whose registries share the game's names "
    "with theirs"
);

static_assert(
    !std::constructible_from<Ref<server::ServerItem>, Holder<::Item> const&>,
    "a reference to a server item takes no item's holder, as its registry finds nothing by name"
);

TestServerContent& testServerContent() {
    static TestServerContent instance;
    return instance;
}

void registerServerContent() {
    auto& content  = testServerContent();
    content.cinder = content.items.add("cinder", ItemProperties{});
    content.ember  = content.items.add<EmberItem>(
        "ember",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Equipment},
            .components   = {
                item_components::Enchantable{.mEnchantValue = EmberItem::EnchantValue, .mEnchantSlot = "sword"}
            },
        }
    );
    content.ash        = content.blocks.add("ash", BlockProperties{});
    content.rubyTwin   = content.items.add("ruby", ItemProperties{});
    content.cobbleTwin = content.blocks.add("cobble", BlockProperties{});
    static constinit DeferredRegister<::Item> companions{"llc_test"};

    NamedCreativeGroup const shards{creative_categories::Items, "ll_content_server_test:itemGroup.name.shards"_group};
    companions.add("shard_companion", ItemProperties{.menuCategory = {.in = shards}});
}

void checkServerContent(Checks& checks, ::Level const& level) {
    auto const& content = testServerContent();
    auto const* cinder  = content.cinder.tryGet(level);
    auto const* ember   = content.ember.tryGet(level);
    auto const* ash     = content.ash.tryGet();
    checks.expect(cinder != nullptr, "server content: a server item is bound to the server's item, a ServerItem");
    if (cinder != nullptr) {
        checks.expectEqual(
            cinder->mFullName.getString(),
            std::string{"llc_test:cinder"},
            "server content: the server item has the registered name"
        );
    }
    checks.expect(ember != nullptr, "server content: a server item with its own class is bound on the server");
    if (ember != nullptr) {
        checks.expectEqual(
            ember->getFurnaceXPmultiplier(::ItemInstance::EMPTY_ITEM()),
            EmberItem::FurnaceXpFactor,
            "server content: a server item's subclass runs its overrides on the server"
        );
        checks.expectEqual(
            ember->getEnchantValue(),
            static_cast<int>(EmberItem::EnchantValue),
            "server content: a server item's engine components take effect on the server, here its enchantability"
        );
    }
    checks.expect(
        !content.rubyTwin && !content.cobbleTwin,
        "server content: a server item or block doesn't take the identifier of an item or block both sides have, as "
        "both go into one registry of the game"
    );
    checks.expect(ash != nullptr, "server content: a server block is bound to the game's block type");
    if (ash != nullptr) {
        checks.expectEqual(
            ash->mNameInfo.mFullName.getString(),
            std::string{"llc_test:ash"},
            "server content: the server block has the registered name"
        );
    }
    Ref<::Item> const      toEmber{content.ember};
    Ref<::BlockType> const toAsh{content.ash};
    checks.expect(
        ember != nullptr && toEmber.tryGet(level) == ember && toEmber.getId() == content.ember.getId()
            && toEmber.getHolder().getEntry() == nullptr,
        "server content: a reference to an item made from a server item's holder names the holder's identifier and "
        "finds the server's item of that name, though no item's holder has it"
    );
    checks.expect(
        ash != nullptr && toAsh.tryGet() == ash && toAsh.getId() == content.ash.getId(),
        "server content: a reference to a block made from a server block's holder finds the block type of the "
        "holder's identifier"
    );
}

} // namespace ll::content::test
