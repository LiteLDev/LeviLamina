#pragma once

#include "mc/_HeaderOutputPredefine.h"

class HashedString {
public:
    // member variables
    // NOLINTBEGIN
    uint64                mStrHash;
    ::std::string         mStr;
    ::HashedString const* mLastMatch;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit HashedString(char const* str);

    MCNAPI HashedString(::HashedString const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI HashedString(::HashedString&& rhs);
#endif

    MCNAPI explicit HashedString(::std::string const& str);

    LL_PLATVAL_CA(MCNAPI, MCAPI) explicit HashedString(::std::string_view str);

#if defined(LL_PLAT_A)
    MCNAPI explicit HashedString(::std::nullptr_t);
#endif

    MCNAPI HashedString(uint64 hash, char const* str);

#if defined(LL_PLAT_A)
    MCNAPI HashedString(uint64 hash, ::std::string str);
#endif

    LL_PLATVAL_CA(MCNAPI, MCAPI) ~HashedString();

#if defined(LL_PLAT_A)
    MCNAPI char const* c_str() const;

    MCNAPI void clear();

    MCNAPI bool empty() const;

    MCAPI uint64 getHash() const;

    MCNAPI uint getHash32Bits() const;

    MCNAPI ::std::string const& getString() const;

    MCNAPI bool isEmpty() const;
#endif

    MCNAPI ::HashedString& operator=(::HashedString const& rhs);

    MCNAPI ::HashedString& operator=(::HashedString&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HashedString() = default;

#if !defined(LL_PLAT_A)
    HashedString(::HashedString&& rhs) = default;

    explicit HashedString(::std::nullptr_t);

    HashedString(uint64 hash, ::std::string str);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uint64 computeHash(char const* str);
#endif

    MCNAPI static uint64 computeHash(::std::string const& str);

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getEmptyString();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& defaultErrorValue();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(char const* str);

    MCNAPI void* $constructor(::HashedString const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::HashedString&& rhs);
#endif

    MCNAPI void* $constructor(::std::string const& str);

    LL_PLATVAL_CA(MCNAPI, MCAPI) void* $constructor(::std::string_view str);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::nullptr_t);
#endif

    MCNAPI void* $constructor(uint64 hash, char const* str);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 hash, ::std::string str);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
MCNAPI bool operator!=(::HashedString const& lhs, ::HashedString const& rhs);

MCNAPI ::std::strong_ordering operator<=>(::HashedString const& lhs, ::HashedString const& rhs);

MCNAPI bool operator==(::HashedString const& lhs, ::HashedString const& rhs);
// NOLINTEND
