#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AutoPlaceItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string collection;
    bool          stopWhenPlaced;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) AutoPlaceItem(::std::string const& _collection, bool _stopWhenPlaced);
#endif

#if defined(LL_PLAT_C)
    MCAPI ~AutoPlaceItem();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AutoPlaceItem(::std::string const& _collection, bool _stopWhenPlaced);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AutoPlaceItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void* $constructor(::std::string const& _collection, bool _stopWhenPlaced);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
