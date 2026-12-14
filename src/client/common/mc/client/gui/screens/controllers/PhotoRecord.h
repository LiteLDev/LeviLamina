#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/CaptionState.h"
#include "mc/deps/core/file/PathBuffer.h"

struct PhotoRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string> path;
    ::std::string                     desc;
    ::std::string                     borderResourcePath;
    ::CaptionState                    state;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string const getName() const;

#if defined(LL_PLAT_A)
    MCNAPI ~PhotoRecord();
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
