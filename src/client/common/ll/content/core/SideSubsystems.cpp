#include "ll/content/core/SideSubsystems.h"

#include "ll/content/core/creative/ClientCreativeCategories.h"
#include "ll/content/core/data/ClientDataCollections.h"
#include "ll/content/core/input/InputIndex.h"

namespace ll::content::core {

void installSideSubsystems() {
    input::registerVanillaContexts();
    installClientDataCollections();
    installClientCreativeCategories();
}

} // namespace ll::content::core
