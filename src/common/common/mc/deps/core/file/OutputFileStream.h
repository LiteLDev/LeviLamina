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

class OutputFileStream : public ::Core::FileStream {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OutputFileStream() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OutputFileStream() = default;

#if !defined(LL_PLAT_A)
    OutputFileStream(::Core::PathView filename, int openMode);

    OutputFileStream(uint64 bufferSize, ::Core::PathView filename, int openMode);
#endif

#if defined(LL_PLAT_A)
    OutputFileStream(::Core::PathView, uint);

    OutputFileStream(uint64, ::Core::PathView, uint);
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
