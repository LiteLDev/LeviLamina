#pragma once

#include <functional>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <variant>
#include <vector>

#include "ll/api/Expected.h"
#include "ll/api/base/FixedString.h"
#include "ll/api/reflection/Serializer.h"

#include "ll/content/Identifier.h"
#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/item/ItemRegistryTraits.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/registry/RegistryTraits.h"

class ItemInstance;

namespace ll::content {

struct CreativeGroup;

template <>
struct RegistryTraits<CreativeGroup> {
    static constexpr std::string_view Name = "minecraft:creative_group";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = CreativeGroup;
};

class CreativeGroupName;

namespace detail {
template <FixedString Text>
[[nodiscard]] CreativeGroupName creativeGroupNameLiteral();
} // namespace detail

class CreativeGroupName {
public:
    [[nodiscard]] static constexpr bool isValid(std::string_view name) noexcept {
        auto const separator = name.find(':');
        return separator != std::string_view::npos && separator > 0 && separator + 1 < name.size();
    }

    CreativeGroupName() noexcept = default;

    LLNDAPI static Expected<CreativeGroupName> parse(std::string_view name);

    [[nodiscard]] std::string const& str() const noexcept { return mName; }

    [[nodiscard]] bool empty() const noexcept { return mName.empty(); }

    [[nodiscard]] bool operator==(CreativeGroupName const& other) const noexcept = default;

private:
    template <FixedString Text>
    friend CreativeGroupName detail::creativeGroupNameLiteral();

    explicit CreativeGroupName(std::string name) noexcept : mName(std::move(name)) {}

    std::string mName;
};

namespace detail {
template <FixedString Text>
CreativeGroupName creativeGroupNameLiteral() {
    static_assert(
        CreativeGroupName::isValid(Text),
        "a creative group name starts with a namespace, as in namespace:name"
    );
    return CreativeGroupName{Text.str()};
}
} // namespace detail

} // namespace ll::content

namespace ll::content::inline literals {

template <FixedString Text>
[[nodiscard]] CreativeGroupName operator""_group() {
    return detail::creativeGroupNameLiteral<Text>();
}

} // namespace ll::content::inline literals

namespace ll::content {

using CreativeGroupTarget = std::variant<Ref<CreativeGroup>, CreativeGroupName>;

struct BeforeGroup {
    explicit BeforeGroup(CreativeGroupTarget group) : group(std::move(group)) {}

    CreativeGroupTarget group;
};

struct AfterGroup {
    explicit AfterGroup(CreativeGroupTarget group) : group(std::move(group)) {}

    CreativeGroupTarget group;
};

using GroupPlace = std::variant<BeforeGroup, AfterGroup>;

class CreativeGroupCategory : public Ref<CreativeCategory> {
public:
    CreativeGroupCategory() = delete;

    CreativeGroupCategory(Ref<CreativeCategory> category) noexcept // NOLINT(google-explicit-constructor)
    : Ref(std::move(category)) {}

    CreativeGroupCategory(Holder<CreativeCategory> const& category) noexcept // NOLINT(google-explicit-constructor)
    : Ref(category) {}

    CreativeGroupCategory(Identifier id) noexcept // NOLINT(google-explicit-constructor)
    : Ref(std::move(id)) {}

    CreativeGroupCategory(creative_categories::CommandsOnly) = delete;
};

struct NamedCreativeGroup {
    CreativeGroupCategory category;
    CreativeGroupName     name;
};

struct CreativeGroup {
    CreativeGroupCategory                             category;
    Ref<::Item>                                       icon;
    std::optional<GroupPlace>                         place;
    std::function<void(std::vector<::ItemInstance>&)> stacks;
};

} // namespace ll::content

template <>
struct ll::reflection::Serializer<ll::content::CreativeGroupName> {
    [[nodiscard]] static std::string to_string(ll::content::CreativeGroupName const& name) { return name.str(); }

    [[nodiscard]] static ll::Expected<ll::content::CreativeGroupName> from_string(std::string_view text) {
        if (text.empty()) {
            return ll::content::CreativeGroupName{};
        }
        return ll::content::CreativeGroupName::parse(text);
    }

    template <class J>
    static ll::Expected<> serialize(ll::content::CreativeGroupName const& name, J& json) {
        json = name.str();
        return {};
    }

    template <class J>
    [[nodiscard]] static ll::Expected<ll::content::CreativeGroupName> deserialize(J const& json) {
        if (!json.is_string()) {
            return makeDeserStringTypeError();
        }
        return from_string(std::string_view{json});
    }
};
