#pragma once

#include "ll/api/Expected.h"
#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class UUID {
public:
    uint64 a, b;

    [[nodiscard]] constexpr UUID(uint64 a = 0, uint64 b = 0) noexcept : a(a), b(b) {}

    [[nodiscard]] inline explicit UUID(std::string const& uuidStr) : UUID(fromString(uuidStr)) {}

    [[nodiscard]] inline explicit UUID(std::string_view uuidStr) : UUID(fromString(std::string{uuidStr})) {}

    LLNDAPI static mce::UUID random();

    [[nodiscard]] inline static mce::UUID fromStringHash(std::string_view sv) {
        return {ll::hash_utils::doHash(sv), ll::hash_utils::doHash2(sv)};
    }

    [[nodiscard]] inline explicit operator bool() const { return a != 0 && b != 0; }

    [[nodiscard]] inline explicit operator std::string() const { return asString(); }

    [[nodiscard]] constexpr bool operator==(UUID const& other) const { return (a == other.a) && (b == other.b); }

    [[nodiscard]] constexpr std::strong_ordering operator<=>(UUID const& other) const {
        if (a != other.a) {
            return a <=> other.a;
        }
        return b <=> other.b;
    }

    LLNDAPI static bool canParse(std::string_view in);

    LLNDAPI static ll::Expected<mce::UUID> tryFromString(::std::string_view str);

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCAPI)::std::string asString() const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCAPI static ::mce::UUID fromString(::std::string_view in);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::UUID& EMPTY();

    MCNAPI static uint64& STRING_LENGTH();
    // NOLINTEND
};

} // namespace mce

namespace std {
template <>
struct hash<mce::UUID> {
    size_t operator()(mce::UUID const& id) const noexcept { return id.a ^ (522133279 * id.b); }
};
} // namespace std

#include "ll/api/reflection/Serializer.h"

template <>
struct ll::reflection::Serializer<mce::UUID> {
    static std::string             to_string(mce::UUID const& t) { return t.asString(); }
    static ll::Expected<mce::UUID> from_string(std::string_view s) { return mce::UUID::tryFromString(s); }

    template <typename J>
    static ll::Expected<> serialize(mce::UUID const& t, J& j) {
        j = to_string(t);
        return {};
    }
    template <typename J>
    static ll::Expected<mce::UUID> deserialize(J const& j) {
        if (!j.is_string()) return makeDeserStringTypeError();
        return from_string(j.template get_ref<typename J::string_t const&>());
    }
};