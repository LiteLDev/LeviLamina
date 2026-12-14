#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
// clang-format on

class BaseGameVersion {
public:
    // BaseGameVersion inner types declare
    // clang-format off
    struct any_version_constructor;
    // clang-format on

    // BaseGameVersion inner types define
    struct any_version_constructor {};

public:
    // member variables
    // NOLINTBEGIN
    ::SemVersion mSemVersion;
    bool         mNeverCompatible;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseGameVersion();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) BaseGameVersion(::BaseGameVersion const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI explicit BaseGameVersion(::BaseGameVersion::any_version_constructor);

    MCNAPI BaseGameVersion(ushort major, uint minor, uint patch);

    MCNAPI ::std::string asString() const;

    MCNAPI ushort getMajor() const;

    MCNAPI ushort getMinor() const;

    MCNAPI ushort getPatch() const;

    MCNAPI bool isAnyVersion() const;
#endif

    MCNAPI bool isCompatibleWith(::BaseGameVersion const& baseGameVersion) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isNeverCompatible() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI bool operator!=(::BaseGameVersion const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator<(::BaseGameVersion const& rhs) const;

    MCNAPI bool operator<=(::BaseGameVersion const& rhs) const;
#endif

    MCNAPI bool operator==(::BaseGameVersion const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator>(::BaseGameVersion const& rhs) const;

    MCNAPI bool operator>=(::BaseGameVersion const& rhs) const;

    MCNAPI ~BaseGameVersion();

    MCNAPI ::BaseGameVersion& operator=(::BaseGameVersion const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseGameVersion() = default;
#endif

    explicit BaseGameVersion(bool);

    explicit BaseGameVersion(::SemVersion const&);

#if !defined(LL_PLAT_A)
    explicit BaseGameVersion(::BaseGameVersion::any_version_constructor);

    BaseGameVersion(ushort major, uint minor, uint patch);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseGameVersion& operator=(BaseGameVersion const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SemVersion::MatchType fromJsonArray(::Json::Value const& jsonArray, ::BaseGameVersion& output);
#endif

    MCNAPI static ::SemVersion::MatchType fromString(::std::string const& source, ::BaseGameVersion& output);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BaseGameVersion const& ANY();

    MCNAPI static ::BaseGameVersion const& EMPTY();

    MCNAPI static ::BaseGameVersion const& INCOMPATIBLE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BaseGameVersion const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BaseGameVersion::any_version_constructor);

    MCNAPI void* $constructor(ushort major, uint minor, uint patch);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
