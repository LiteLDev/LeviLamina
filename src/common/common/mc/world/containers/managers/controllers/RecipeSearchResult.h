#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RecipeSearchResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke91b7c;
    ::ll::UntypedStorage<8, 24> mUnk40661b;
    ::ll::UntypedStorage<8, 24> mUnkbe08f4;
    ::ll::UntypedStorage<4, 4>  mUnk8a52cb;
    ::ll::UntypedStorage<4, 4>  mUnk73b288;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~RecipeSearchResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RecipeSearchResult& operator=(RecipeSearchResult const&);
    RecipeSearchResult();
#endif

#if !defined(LL_PLAT_S)
    RecipeSearchResult& operator=(RecipeSearchResult const&);
    RecipeSearchResult();
    RecipeSearchResult(RecipeSearchResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
