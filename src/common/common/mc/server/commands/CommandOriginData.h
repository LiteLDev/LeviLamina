#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/server/commands/CommandOriginType.h"

struct CommandOriginData {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandOriginType mType;
    ::mce::UUID         mUUID;
    ::std::string       mRequestId;
    int64               mPlayerId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandOriginData();

    MCNAPI CommandOriginData(::CommandOriginData const& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandOriginData();

#if defined(LL_PLAT_A)
    MCNAPI ::CommandOriginData& operator=(::CommandOriginData const& rhs);

    MCNAPI bool operator==(::CommandOriginData const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandOriginData() = default;

    CommandOriginData(::CommandOriginData const& other) = default;

    ::CommandOriginData& operator=(::CommandOriginData const& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::CommandOriginData const& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
