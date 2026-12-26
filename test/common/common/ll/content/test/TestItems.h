#pragma once

#include "ll/content/item/Item.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/test/Checks.h"

#include "mc/world/item/components/ComponentItem.h"

class Level;

namespace ll::content::test {

class WandItem final : public ::ComponentItem {
public:
    static constexpr int EnchantValue = 22;

    explicit WandItem(ItemCreationContext const& context)
    : ComponentItem(context.id.str(), context.numericId, context.reflection) {}

    int getEnchantValue() const override { return EnchantValue; }
};

struct TestItems {
    DeferredRegister<::Item> items{"llc_test"};
    Holder<::Item>           ruby;
    Holder<::Item, WandItem> wand;
    Holder<::Item>           chisel;
    Holder<::Item>           cobble;
    Holder<::Item>           heavy;
    Holder<::Item>           longGroup;
    Holder<::Item>           sponge;
};

[[nodiscard]] TestItems& testItems();

void registerItems();

void checkItems(Checks& checks, ::Level const& level);

} // namespace ll::content::test
