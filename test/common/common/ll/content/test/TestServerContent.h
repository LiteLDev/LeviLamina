#pragma once

#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/server/ServerBlock.h"
#include "ll/content/server/ServerItem.h"
#include "ll/content/test/Checks.h"

class ItemStackBase;
class Level;

namespace ll::content::test {

class EmberItem final : public server::ServerItem {
public:
    static constexpr short EnchantValue    = 9;
    static constexpr float FurnaceXpFactor = 0.7f;

    using ServerItem::ServerItem;

    float getFurnaceXPmultiplier(::ItemStackBase const&) const override { return FurnaceXpFactor; }
};

struct TestServerContent {
    DeferredRegister<server::ServerItem>  items{"llc_test"};
    DeferredRegister<server::ServerBlock> blocks{"llc_test"};
    Holder<server::ServerItem>            cinder;
    Holder<server::ServerItem, EmberItem> ember;
    Holder<server::ServerBlock>           ash;
    Holder<server::ServerItem>            rubyTwin;
    Holder<server::ServerBlock>           cobbleTwin;
};

TestServerContent& testServerContent();

void registerServerContent();

void checkServerContent(Checks& checks, ::Level const& level);

} // namespace ll::content::test
