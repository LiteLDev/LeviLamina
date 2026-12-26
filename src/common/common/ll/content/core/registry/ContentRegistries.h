#pragma once

#include "ll/content/block/Block.h"
#include "ll/content/core/registry/RegistryList.h"
#include "ll/content/core/registry/SideRegistries.h"
#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/creative/CreativePlacement.h"
#include "ll/content/data/DataCollection.h"
#include "ll/content/entity/InternalComponent.h"
#include "ll/content/item/Item.h"
#include "ll/content/server/ServerBlock.h"
#include "ll/content/server/ServerItem.h"

namespace ll::content::core {

using CommonRegistries = RegistryList<
    ::Item,
    ::BlockType,
    CreativeCategory,
    CreativeGroup,
    CreativePlacement,
    InternalComponent,
    DataCollection,
    server::ServerItem,
    server::ServerBlock>;

template <class Visit>
void forEachContentRegistry(Visit&& visit) {
    CommonRegistries::forEach(visit);
    SideRegistries::forEach(visit);
}

} // namespace ll::content::core
