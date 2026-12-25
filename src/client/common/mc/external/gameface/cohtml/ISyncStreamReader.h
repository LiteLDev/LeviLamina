#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/renoir/IStreamReader.h"
#endif

namespace cohtml {

#if defined(LL_PLAT_C)
class ISyncStreamReader : public ::renoir::IStreamReader
#else
class ISyncStreamReader
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ISyncStreamReader() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ISyncStreamReader() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
