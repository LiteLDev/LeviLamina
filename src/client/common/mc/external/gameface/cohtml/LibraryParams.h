#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/gameface/cohtml/LibraryParamsWithExternalRenderingLibrary.h"
#include "mc/external/gameface/renoir/CommonRenderingLibraryParams.h"

namespace cohtml {

struct LibraryParams : public ::cohtml::LibraryParamsWithExternalRenderingLibrary,
                       public ::renoir::CommonRenderingLibraryParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk82fede;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LibraryParams() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LibraryParams& operator=(LibraryParams const&);
#endif
    // NOLINTEND
};

} // namespace cohtml
