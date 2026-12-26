#pragma once

#include <string_view>

#include "ll/content/block/Block.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/world/level/block/BlockType.h"

namespace ll::content::server {

struct ServerBlock {};

} // namespace ll::content::server

template <>
struct ll::content::RegistryTraits<ll::content::server::ServerBlock> {
    static constexpr std::string_view Name  = "levilamina:server_block";
    static constexpr RegistrySide     Side  = RegistrySide::Server;
    static constexpr BindingScope     Scope = BindingScope::Shared;
    using Definition                        = BlockProperties;
    using Object                            = ::BlockType;
    using GameRegistry                      = ::BlockTypeRegistry;
};
