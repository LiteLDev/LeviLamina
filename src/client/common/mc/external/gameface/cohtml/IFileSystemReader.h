#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/renoir/IFileManipulator.h"
#endif

namespace cohtml {

#if defined(LL_PLAT_C)
class IFileSystemReader : public ::renoir::IFileManipulator
#else
class IFileSystemReader
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IFileSystemReader() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IFileSystemReader() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
