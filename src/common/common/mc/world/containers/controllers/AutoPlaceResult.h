#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AutoPlaceResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk13b263;
    ::ll::UntypedStorage<4, 4>                     mUnk77c6b2;
    ::ll::UntypedStorage<1, 1>                     mUnkec3cd5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI AutoPlaceResult(::std::string const& _collectionName, int _collectionIndex, bool _slotEmpty);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~AutoPlaceResult();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AutoPlaceResult(::std::string const& _collectionName, int _collectionIndex, bool _slotEmpty);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    AutoPlaceResult& operator=(AutoPlaceResult const&);
    AutoPlaceResult();
#endif

#if defined(LL_PLAT_C)
    AutoPlaceResult& operator=(AutoPlaceResult const&);
    AutoPlaceResult();
    AutoPlaceResult(AutoPlaceResult const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& _collectionName, int _collectionIndex, bool _slotEmpty);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
