#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd {

template <typename T0>
class promise {};

template <>
class promise<bool> : public ::std::promise<bool> {
public:
    // promise<bool> inner types define
#if !defined(LL_PLAT_A)
    using base = ::std::promise<bool>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkd95195;
    ::ll::UntypedStorage<1, 1> mUnk9af46b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~promise();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    promise() = default;

    promise(::brstd::promise<bool>&&);

#if !defined(LL_PLAT_S)
    ~promise() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    promise& operator=(promise const&);
    promise(promise const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class promise<void> : public ::std::promise<void> {
public:
    // promise<void> inner types define
#if !defined(LL_PLAT_A)
    using base = ::std::promise<void>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkd95195;
    ::ll::UntypedStorage<1, 1> mUnk9af46b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~promise();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    promise() = default;

    promise(::brstd::promise<void>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    promise& operator=(promise const&);
    promise(promise const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace brstd
