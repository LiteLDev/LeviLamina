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
    MCNAPI ~ContentCatalogPackSourceOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentCatalogPackSourceOptions& operator=(ContentCatalogPackSourceOptions const&);
    ContentCatalogPackSourceOptions();
    ContentCatalogPackSourceOptions(ContentCatalogPackSourceOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
