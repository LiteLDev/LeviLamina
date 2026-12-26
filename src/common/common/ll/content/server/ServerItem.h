#pragma once

#include <concepts>
#include <string_view>
#include <utility>

#include "ll/content/item/Item.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/common/SharedPtr.h"
#include "mc/world/item/components/ComponentItem.h"

namespace ll::content::server {

class ServerItem : public ::ComponentItem {
public:
    LLAPI explicit ServerItem(ItemCreationContext const& context);
};

} // namespace ll::content::server

template <>
struct ll::content::RegistryTraits<ll::content::server::ServerItem> {
    static constexpr std::string_view Name  = "levilamina:server_item";
    static constexpr RegistrySide     Side  = RegistrySide::Server;
    static constexpr BindingScope     Scope = BindingScope::PerSide;
    using Definition                        = ItemDeclaration;
    using GameRegistry                      = ::ItemRegistry;

    template <std::derived_from<server::ServerItem> T>
        requires std::constructible_from<T, ItemCreationContext const&>
    static ItemDeclaration define(ItemProperties properties) {
        return {std::move(properties), [](ItemCreationContext const& context) {
                    return SharedPtr<::ComponentItem>{SharedPtr<T>::make(context)};
                }};
    }
};
