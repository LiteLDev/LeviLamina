#pragma once

#include <algorithm>
#include <compare>
#include <cstddef>
#include <functional>
#include <string>
#include <string_view>
#include <utility>
#include <variant>

#include "ll/api/Expected.h"
#include "ll/api/base/FixedString.h"
#include "ll/api/reflection/Serializer.h"


namespace ll::content {

class Identifier {
public:
    class Namespace;
    class Path;

    static constexpr std::string_view VanillaNamespace = "minecraft";
    static constexpr std::string_view ContentNamespace = "levilamina";

    [[nodiscard]] static constexpr bool isReservedNamespace(std::string_view nameSpace) noexcept {
        return nameSpace == VanillaNamespace || nameSpace == ContentNamespace;
    }

    [[nodiscard]] static constexpr bool isNamespaceChar(char c) noexcept {
        return (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '_' || c == '-' || c == '.';
    }

    [[nodiscard]] static constexpr bool isPathChar(char c) noexcept { return isNamespaceChar(c) || c == '/'; }

    [[nodiscard]] static constexpr bool isValidNamespace(std::string_view nameSpace) noexcept {
        return !nameSpace.empty() && std::ranges::all_of(nameSpace, isNamespaceChar);
    }

    [[nodiscard]] static constexpr bool isValidPath(std::string_view path) noexcept {
        return !path.empty() && std::ranges::all_of(path, isPathChar);
    }

    [[nodiscard]] static constexpr bool isValid(std::string_view text) noexcept {
        auto const separator = text.find(':');
        return separator == std::string_view::npos
                 ? isValidPath(text)
                 : isValidNamespace(text.substr(0, separator)) && isValidPath(text.substr(separator + 1));
    }

    Identifier() noexcept = default;

    LLNDAPI static Expected<Identifier> of(std::string_view nameSpace, std::string_view path);

    LLNDAPI static Expected<Identifier> parse(std::string_view text);

    [[nodiscard]] std::string_view getNamespace() const noexcept {
        return std::string_view{mText}.substr(0, mSeparator);
    }

    [[nodiscard]] std::string_view getPath() const noexcept {
        return empty() ? std::string_view{} : std::string_view{mText}.substr(mSeparator + 1);
    }

    [[nodiscard]] std::string const& str() const noexcept { return mText; }

    [[nodiscard]] bool empty() const noexcept { return mText.empty(); }

    [[nodiscard]] size_t hash() const noexcept { return mHash; }

    [[nodiscard]] bool isVanilla() const noexcept { return getNamespace() == VanillaNamespace; }

    [[nodiscard]] bool operator==(Identifier const& other) const noexcept {
        return mHash == other.mHash && mText == other.mText;
    }

    [[nodiscard]] std::strong_ordering operator<=>(Identifier const& other) const noexcept {
        return mText <=> other.mText;
    }

private:
    Identifier(std::string text, size_t separator) noexcept;

    std::string mText;
    size_t      mSeparator{};
    size_t      mHash{};
};

class Identifier::Namespace {
public:
    template <size_t N>
    consteval Namespace(char const (&text)[N]) noexcept // NOLINT(google-explicit-constructor)
    : mText(std::string_view{text, N - 1}) {
        if (!isValidNamespace(str())) {
            namespaceTakesLowercaseLettersDigitsAndUnderscoreDashDot();
        }
    }

    LLNDAPI static Expected<Namespace> parse(std::string_view text);

    [[nodiscard]] constexpr std::string_view str() const noexcept {
        if (auto const* literal = std::get_if<std::string_view>(&mText)) {
            return *literal;
        }
        return std::get<std::string>(mText);
    }

private:
    explicit Namespace(std::string text) noexcept : mText(std::move(text)) {}

    static void namespaceTakesLowercaseLettersDigitsAndUnderscoreDashDot() noexcept;

    std::variant<std::string_view, std::string> mText;
};

class Identifier::Path {
public:
    template <size_t N>
    consteval Path(char const (&text)[N]) noexcept // NOLINT(google-explicit-constructor)
    : mText(text, N - 1) {
        if (!isValidPath(mText)) {
            pathTakesLowercaseLettersDigitsAndUnderscoreDashDotSlash();
        }
    }

    LLNDAPI static Expected<Path> parse(std::string_view text LL_LIFETIMEBOUND);

    [[nodiscard]] constexpr std::string_view str() const noexcept { return mText; }

private:
    constexpr explicit Path(std::string_view text) noexcept : mText(text) {}

    static void pathTakesLowercaseLettersDigitsAndUnderscoreDashDotSlash() noexcept;

    std::string_view mText;
};

} // namespace ll::content

namespace ll::content::detail {

template <FixedString Text>
[[nodiscard]] Identifier const& identifierLiteral() {
    static_assert(
        Identifier::isValid(Text),
        "an identifier is namespace:path or a path, with a-z, 0-9, _, - and . in both and / in the path"
    );
    static Identifier const id = *Identifier::parse(Text);
    return id;
}

} // namespace ll::content::detail

namespace ll::content::inline literals {

template <FixedString Text>
[[nodiscard]] Identifier const& operator""_id() {
    return detail::identifierLiteral<Text>();
}

} // namespace ll::content::inline literals

template <>
struct std::hash<ll::content::Identifier> {
    [[nodiscard]] size_t operator()(ll::content::Identifier const& id) const noexcept { return id.hash(); }
};

template <>
struct ll::reflection::Serializer<ll::content::Identifier> {
    [[nodiscard]] static std::string to_string(ll::content::Identifier const& id) { return id.str(); }

    [[nodiscard]] static ll::Expected<ll::content::Identifier> from_string(std::string_view text) {
        if (text.empty()) {
            return ll::content::Identifier{};
        }
        return ll::content::Identifier::parse(text);
    }

    template <class J>
    static ll::Expected<> serialize(ll::content::Identifier const& id, J& json) {
        json = id.str();
        return {};
    }

    template <class J>
    [[nodiscard]] static ll::Expected<ll::content::Identifier> deserialize(J const& json) {
        if (!json.is_string()) {
            return makeDeserStringTypeError();
        }
        return from_string(std::string_view{json});
    }
};
