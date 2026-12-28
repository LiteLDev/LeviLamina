#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/platform/UUID.h"

struct PackIdVersion {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID  mId;
    ::SemVersion mVersion;
    ::PackType   mPackType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PackIdVersion();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) PackIdVersion(::mce::UUID const& id, ::SemVersion const& version, ::PackType packType);

#if defined(LL_PLAT_A)
    MCNAPI PackIdVersion(::std::string const& id, ::std::string const& version, ::PackType packType);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) PackIdVersion(::PackIdVersion const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string asString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::PackIdVersion const& rhs) const;

    MCNAPI bool operator<(::PackIdVersion const& rhs) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool operator==(::PackIdVersion const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator>(::PackIdVersion const& rhs) const;

    MCNAPI bool satisfies(::PackIdVersion const& rhs) const;

    MCNAPI ~PackIdVersion();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackIdVersion() = default;

    PackIdVersion(::std::string const& id, ::std::string const& version, ::PackType packType);
#endif

#if defined(LL_PLAT_S)
    PackIdVersion(::PackIdVersion const&) = default;
#endif

    PackIdVersion(::PackIdVersion&&) = default;

    ::PackIdVersion& operator=(::PackIdVersion const&) = default;

    ::PackIdVersion& operator=(::PackIdVersion&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::PackIdVersion fromString(::std::string const& inputStr);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::PackIdVersion& EMPTY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::mce::UUID const& id, ::SemVersion const& version, ::PackType packType);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& id, ::std::string const& version, ::PackType packType);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::PackIdVersion const&);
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

#if !defined(LL_PLAT_A)
namespace std {
template <>
struct hash<::PackIdVersion> {
    size_t operator()(::PackIdVersion const& packIdVersion) const {
        return std::hash<std::string>()(packIdVersion.mId.asString() + packIdVersion.mVersion.asString());
    }
};
} // namespace std
#endif
