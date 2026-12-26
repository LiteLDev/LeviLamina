#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

class ContentIdentity {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID mUUID;
    bool        mValid;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    bool operator==(ContentIdentity const& rhs) const { return mUUID == rhs.mUUID; }
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContentIdentity();

    MCNAPI ContentIdentity(::ContentIdentity const&);

    MCNAPI ContentIdentity(::ContentIdentity&&);

    MCNAPI explicit ContentIdentity(::mce::UUID const& uuid);
#endif

    MCNAPI ::std::string asString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isValid() const;

    MCNAPI bool operator!=(::ContentIdentity const& rhs) const;

    MCNAPI ::ContentIdentity& operator=(::ContentIdentity const& rhs);

    MCNAPI ::ContentIdentity& operator=(::ContentIdentity&& rhs);

    MCNAPI bool operator==(::ContentIdentity const& rhs) const;

    MCNAPI void setUUID(::mce::UUID const& uuid);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContentIdentity() = default;

    ContentIdentity(::ContentIdentity const&) = default;

    ContentIdentity(::ContentIdentity&&) = default;

    explicit ContentIdentity(::mce::UUID const& uuid);

    ::ContentIdentity& operator=(::ContentIdentity const& rhs) = default;

    ::ContentIdentity& operator=(::ContentIdentity&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ContentIdentity fromString(::std::string const& uuidString);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ContentIdentity& EMPTY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ContentIdentity const&);

    MCNAPI void* $constructor(::ContentIdentity&&);

    MCNAPI void* $constructor(::mce::UUID const& uuid);
#endif
    // NOLINTEND
};

namespace std {
template <>
struct hash<::ContentIdentity> {
    size_t operator()(::ContentIdentity const& id) const noexcept { return hash<::mce::UUID>{}(id.mUUID); }
};
} // namespace std
