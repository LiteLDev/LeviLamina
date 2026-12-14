#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BoundingBox;
class Dimension;
class ITickingArea;
// clang-format on

class ScopedGameTestTickingArea {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc1c9ff;
    ::ll::UntypedStorage<8, 8>                     mUnk33dd36;
    ::ll::UntypedStorage<4, 24>                    mUnk3db71a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka76006;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ScopedGameTestTickingArea(::Dimension& dimension, ::BoundingBox const& bounds, ::std::string const& structureName);

    MCNAPI ~ScopedGameTestTickingArea();

    MCNAPI void _createTickingArea();

    MCNAPI void _removeTickingArea();

    MCNAPI bool areChunksLoaded();

    MCNAPI ::std::shared_ptr<::ITickingArea> getTickingArea() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopedGameTestTickingArea& operator=(ScopedGameTestTickingArea const&);
    ScopedGameTestTickingArea();
    ScopedGameTestTickingArea(ScopedGameTestTickingArea const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& TICKING_AREA_PREFIX();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Dimension& dimension, ::BoundingBox const& bounds, ::std::string const& structureName);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
