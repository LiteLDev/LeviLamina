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

    MCNAPI GenericPassSet(::dragon::framerenderer::drawutils::GenericPassSet&&);

    MCNAPI ~GenericPassSet();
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

    MCNAPI void* $constructor(::dragon::framerenderer::drawutils::GenericPassSet&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dragon::framerenderer::drawutils
