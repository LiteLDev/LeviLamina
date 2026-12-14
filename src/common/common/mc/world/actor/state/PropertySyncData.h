#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PropertySyncData {
public:
    // PropertySyncData inner types declare
    // clang-format off
    struct PropertySyncFloatEntry;
    struct PropertySyncIntEntry;
    // clang-format on

    // PropertySyncData inner types define
    struct PropertySyncFloatEntry {
    public:
        // member variables
        // NOLINTBEGIN
        uint  mPropertyIndex;
        float mData;
        // NOLINTEND
    };

    struct PropertySyncIntEntry {
    public:
        // member variables
        // NOLINTBEGIN
        uint mPropertyIndex;
        int  mData;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PropertySyncData::PropertySyncIntEntry>   mIntEntries;
    ::std::vector<::PropertySyncData::PropertySyncFloatEntry> mFloatEntries;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertySyncData(::PropertySyncData const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PropertySyncData();

#if !defined(LL_PLAT_A)
    MCNAPI ::PropertySyncData& operator=(::PropertySyncData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertySyncData& operator=(PropertySyncData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PropertySyncData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
