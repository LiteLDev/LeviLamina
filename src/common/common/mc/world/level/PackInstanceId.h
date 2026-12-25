#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"

struct PackInstanceId {
public:
    // member variables
    // NOLINTBEGIN
    ::PackIdVersion mPackId;
    ::std::string   mSubpackName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) PackInstanceId(::PackIdVersion const& packId, ::std::string const& subpackName);

#if !defined(LL_PLAT_A)
    MCAPI PackInstanceId(::PackInstanceId const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PackInstanceId();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::PackInstanceId const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackInstanceId() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackInstanceId& operator=(PackInstanceId const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::PackIdVersion const& packId, ::std::string const& subpackName);

#if !defined(LL_PLAT_A)
    LL_PLATVAL_AS(MCFOLD, MCAPI) void* $constructor(::PackInstanceId const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
