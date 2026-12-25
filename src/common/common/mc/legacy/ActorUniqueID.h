#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
// clang-format on

struct ActorUniqueID {
public:
    [[nodiscard]] constexpr bool operator==(ActorUniqueID const& other) const noexcept { return rawID == other.rawID; }

    [[nodiscard]] constexpr std::strong_ordering operator<=>(ActorUniqueID const& other) const noexcept {
        return rawID <=> other.rawID;
    }

public:
    // member variables
    // NOLINTBEGIN
    int64 rawID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI uint64 getHash() const;

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorUniqueID() = default;

#if !defined(LL_PLAT_A)
    explicit ActorUniqueID(int64 value) : rawID(value) {}
#endif

#if defined(LL_PLAT_A)
    explicit ActorUniqueID(int64 const value) : rawID(value) {}
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ActorUniqueID fromUUID(::mce::UUID const& uuid);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ActorUniqueID const& INVALID_ID();
    // NOLINTEND
};

namespace std {
template <>
struct hash<ActorUniqueID> {
    size_t operator()(ActorUniqueID const& id) const noexcept {
        static std::hash<int64> hasher;
        std::size_t             seed  = 0;
        seed                         ^= hasher(id.rawID >> 32) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        seed                         ^= hasher(id.rawID & 0xffffffff) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        return seed;
    }
};
} // namespace std
