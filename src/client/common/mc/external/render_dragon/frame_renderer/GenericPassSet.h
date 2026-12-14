#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::drawutils {

struct GenericPassSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 280> mCamera;
    ::ll::UntypedStorage<4, 292> mViewDesc;
    ::ll::UntypedStorage<8, 24>  mViewSets;
    ::ll::UntypedStorage<8, 56>  mGlobalOverrides;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GenericPassSet(::dragon::framerenderer::drawutils::GenericPassSet const&);

    MCNAPI ~GenericPassSet();

#if defined(LL_PLAT_A)
    MCNAPI GenericPassSet(::dragon::framerenderer::drawutils::GenericPassSet&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GenericPassSet& operator=(GenericPassSet const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::dragon::framerenderer::drawutils::GenericPassSet const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::dragon::framerenderer::drawutils::GenericPassSet&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dragon::framerenderer::drawutils
