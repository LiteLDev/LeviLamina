#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ContentCatalogPackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk4f987b;
    ::ll::UntypedStorage<8, 8>  mUnk2f19e5;
    ::ll::UntypedStorage<8, 24> mUnk220949;
    ::ll::UntypedStorage<1, 1>  mUnkb456e5;
    ::ll::UntypedStorage<1, 1>  mUnka8e19e;
    ::ll::UntypedStorage<1, 1>  mUnk920758;
    ::ll::UntypedStorage<8, 16> mUnk8ef11d;
    ::ll::UntypedStorage<8, 8>  mUnk53fd07;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ContentCatalogPackSourceOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ContentCatalogPackSourceOptions& operator=(ContentCatalogPackSourceOptions const&);
    ContentCatalogPackSourceOptions();
#endif

#if defined(LL_PLAT_A)
    ContentCatalogPackSourceOptions& operator=(ContentCatalogPackSourceOptions const&);
    ContentCatalogPackSourceOptions();
    ContentCatalogPackSourceOptions(ContentCatalogPackSourceOptions const&);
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
