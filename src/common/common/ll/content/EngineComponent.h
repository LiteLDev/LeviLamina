#pragma once

#include <memory>
#include <string_view>
#include <utility>

#include "entt/meta/context.hpp"
#include "entt/meta/meta.hpp"

namespace ll::content {

template <class Components>
class EngineComponent {
public:
    template <class T>
        requires(Components::template contains<T>)
    EngineComponent(T component) // NOLINT(google-explicit-constructor)
    : mName(nameOf<T>()),
      mValue(std::make_shared<Value<T> const>(std::move(component))) {}

    [[nodiscard]] std::string_view getName() const noexcept { return mName; }

    [[nodiscard]] ::entt::meta_any toMeta(::entt::meta_ctx const& meta) const { return mValue->toMeta(meta); }

private:
    template <class T>
    [[nodiscard]] static std::string_view nameOf() {
        if constexpr (requires { T::NAME(); }) {
            return T::NAME();
        } else {
            return T::NameId();
        }
    }

    struct Erased {
        virtual ~Erased() = default;

        [[nodiscard]] virtual ::entt::meta_any toMeta(::entt::meta_ctx const& meta) const = 0;
    };

    template <class T>
    struct Value final : Erased {
        explicit Value(T component) : value(std::move(component)) {}

        [[nodiscard]] ::entt::meta_any toMeta(::entt::meta_ctx const& meta) const override {
            return ::entt::meta_any{meta, value};
        }

        T value;
    };

    std::string_view              mName;
    std::shared_ptr<Erased const> mValue;
};

} // namespace ll::content
