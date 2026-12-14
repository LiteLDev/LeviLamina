#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileStdStreamBuf.h"
#include "mc/deps/core/file/FileStream.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

namespace Core {

class InputFileStream : public ::Core::FileStream {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InputFileStream() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InputFileStream() = default;

#if !defined(LL_PLAT_A)
    InputFileStream(::Core::PathView filename, int openMode);
#endif

#if defined(LL_PLAT_A)
    InputFileStream(::Core::PathView, uint);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Core
