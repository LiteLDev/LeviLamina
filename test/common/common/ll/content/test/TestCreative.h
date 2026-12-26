#pragma once

#include <atomic>

#include "ll/content/block/Block.h"
#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/creative/CreativePlacement.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/server/ServerItem.h"
#include "ll/content/test/Checks.h"

class Level;

namespace ll::content::test {

enum class CreativeReports { BeforeAnyWorld, ServerStarted, HostedWorld, JoinedServer };

struct TestCreative {
    DeferredRegister<CreativeCategory>   categories{"llc_test"};
    DeferredRegister<CreativeGroup>      groups{"llc_test"};
    DeferredRegister<CreativeGroup>      otherGroups{"llc_test_other"};
    DeferredRegister<CreativeGroup>      minecraftEndingGroups{"llc_test_minecraft"};
    DeferredRegister<CreativePlacement>  placements{"llc_test"};
    DeferredRegister<::Item>             items{"llc_test"};
    DeferredRegister<::BlockType>        blocks{"llc_test"};
    DeferredRegister<server::ServerItem> serverItems{"llc_test"};
    Holder<CreativeCategory>             cycleOne;
    Holder<CreativeCategory>             cycleTwo;
    Holder<CreativeCategory>             curios;
    Holder<CreativeCategory>             treasures;
    Holder<CreativeCategory>             extras;
    Holder<CreativeGroup>                gems;
    Holder<CreativeGroup>                relics;
    std::atomic<int>                     serverStarts;
};

[[nodiscard]] TestCreative& testCreative();

void registerCreative();

void checkCreativeGroups(Checks& checks, ::Level const& level);

void checkCreativeCategories(Checks& checks, ::Level const& level);

void checkCreativeReports(Checks& checks, CreativeReports reports);

} // namespace ll::content::test
