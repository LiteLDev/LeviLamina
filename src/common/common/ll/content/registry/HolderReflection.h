#pragma once

#include <concepts>
#include <string>
#include <string_view>

#include "ll/api/Expected.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Serialization.h"
#include "ll/api/reflection/Serializer.h"
#include "ll/api/reflection/TypeName.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Registry.h"

template <ll::content::Registrable R, class T>
    requires ll::content::HeldAs<R, T>
struct ll::reflection::Serializer<ll::content::Holder<R, T>> {
    [[nodiscard]] static std::string to_string(ll::content::Holder<R, T> const& holder) {
        return holder ? holder.getId().str() : std::string{};
    }

    [[nodiscard]] static ll::Expected<ll::content::Holder<R, T>> from_string(std::string_view text) {
        if (text.empty()) {
            return ll::content::Holder<R, T>{};
        }
        auto id = ll::content::Identifier::parse(text);
        if (!id) {
            return ll::forwardError(id.error());
        }
        if (auto holder = ll::content::Registries::getHolder<R, T>(*id)) {
            return holder;
        }
        if constexpr (std::same_as<T, ll::content::ObjectOf<R>>) {
            return ll::content::detail::unregisteredHolder(*id, ll::content::RegistryTraits<R>::Name);
        } else {
            return ll::content::detail::unregisteredHolder(
                *id,
                ll::content::RegistryTraits<R>::Name,
                ll::reflection::type_unprefix_name_v<T>
            );
        }
    }

    template <class J>
    [[nodiscard]] static ll::Expected<J> serialize(ll::content::Holder<R, T> const& holder) {
        return ll::reflection::serialize<J>(to_string(holder));
    }

    template <class J>
    [[nodiscard]] static ll::Expected<ll::content::Holder<R, T>> deserialize(J const& json) {
        std::string text;
        if (auto read = ll::reflection::deserialize(text, json); !read) {
            return ll::forwardError(read.error());
        }
        return from_string(text);
    }
};
