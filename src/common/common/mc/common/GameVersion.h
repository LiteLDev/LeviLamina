#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ListTag;
// clang-format on

class GameVersion {
public:
    // GameVersion inner types define
    enum class Octet : uint {
        MAJOR      = 0,
        MINOR      = 1,
        PATCH      = 2,
        REVISION   = 3,
        BETA       = 4,
        NUM_OCTETS = 5,
        INVALID    = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    uint          mDigit[5];
    ::std::string mString;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GameVersion();
#endif

    MCNAPI explicit GameVersion(::ListTag const& tag);

    MCNAPI GameVersion(uint major, uint minor, uint patch, uint revision, uint isBeta);

    MCNAPI ~GameVersion();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& asString() const;

    MCNAPI uint octet(::GameVersion::Octet const octet) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool operator!=(::GameVersion const& other) const;
#endif

    MCNAPI bool operator<(::GameVersion const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator<=(::GameVersion const& other) const;

    MCNAPI bool operator>(::GameVersion const& other) const;
#endif

    MCNAPI bool operator>=(::GameVersion const& other) const;

    MCNAPI ::std::unique_ptr<::ListTag> serialize() const;

#if defined(LL_PLAT_A)
    MCNAPI GameVersion(::GameVersion const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameVersion() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GameVersion& operator=(GameVersion const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::GameVersion current();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::GameVersion const& Zero();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::ListTag const& tag);

    MCNAPI void* $constructor(uint major, uint minor, uint patch, uint revision, uint isBeta);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GameVersion const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
