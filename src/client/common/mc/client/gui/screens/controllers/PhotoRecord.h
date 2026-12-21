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
#if defined(LL_PLAT_C)
    MCNAPI PhotoRecord(::PhotoRecord const&);
#endif

    MCNAPI ~PhotoRecord();

    MCNAPI ::std::string const getName() const;

#if defined(LL_PLAT_C)
    MCNAPI ::PhotoRecord& operator=(::PhotoRecord&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PhotoRecord& operator=(PhotoRecord const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::PhotoRecord const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
