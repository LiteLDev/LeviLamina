#include "ll/content/test/TestReferenceReports.h"

#include <string_view>

#include "fmt/format.h"

#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/test/ContentMessages.h"
#include "ll/content/test/LogCapture.h"

namespace ll::content::test {

using namespace literals;

void registerReferenceReports() {
    captureLogs();
    static constinit DeferredRegister<::Item>           items{"llc_test"};
    static constinit DeferredRegister<CreativeCategory> minecraftCategories{"minecraft"};
    auto const                     refusedCategory = minecraftCategories.add("refused_category", CreativeCategory{});
    Holder<CreativeCategory> const emptyCategory;
    items.add("names_empty_category", ItemProperties{.menuCategory = {.in = emptyCategory}});
    items.add(
        "names_missing_category",
        ItemProperties{.menuCategory = {.in = Ref<CreativeCategory>::to<"llc_test:missing_category">()}}
    );
    items.add("names_refused_category", ItemProperties{.menuCategory = {.in = refusedCategory}});
    items.add(
        "names_missing_group",
        ItemProperties{.menuCategory = {.in = Ref<CreativeGroup>{"llc_test:missing_group"_id}}}
    );
}

void checkReferenceReports(Checks& checks, CreativeReports reports) {
    auto const reported = reports == CreativeReports::ServerStarted || reports == CreativeReports::HostedWorld;
    auto const expect   = [&](bool found, std::string_view name) {
        if (reported) {
            checks.expect(found, name);
            return;
        }
        checks.expect(
            !found,
            fmt::format(
                "{}, but not by a client {}",
                name,
                reports == CreativeReports::BeforeAnyWorld ? "before it hosts a world" : "that joins a server"
            )
        );
    };
    expect(
        !testLogMessages(
             messages::ReferenceToEmptyHolder,
             {"llc_test:names_empty_category", "minecraft:creative_category"}
        )
             .empty(),
        "registry: a menu category whose category is an empty holder is reported in the mod's log"
    );
    expect(
        !testLogMessages(
             messages::ReferenceToUnregistered,
             {"llc_test:names_missing_category", "llc_test:missing_category", "minecraft:creative_category"}
        )
             .empty(),
        "registry: a menu category whose category names an identifier no category has is reported in the mod's log"
    );
    expect(
        !testLogMessages(
             messages::ReferenceToRefused,
             {"llc_test:names_refused_category", "minecraft:refused_category", "minecraft:creative_category"}
        )
             .empty(),
        "registry: a menu category whose category names a refused registration is reported in the mod's log"
    );
    expect(
        !testLogMessages(
             messages::ReferenceToUnregistered,
             {"llc_test:names_missing_group", "llc_test:missing_group", AnyText}
        )
             .empty(),
        "registry: a menu category whose group names an identifier no group has is reported in the mod's log"
    );
}

} // namespace ll::content::test
