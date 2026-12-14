#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileOpenMode; }
namespace Core { class PathView; }
// clang-format on

namespace Core {

class FileStream : public ::std::iostream {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(160, 120)> mUnk5bfaf2;
    ::ll::UntypedStorage<1, 1>                       mUnkfd47eb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileStream() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileStream();

#if !defined(LL_PLAT_A)
    MCNAPI FileStream(::Core::PathView filename, int openMode);
#endif

#if defined(LL_PLAT_C)
    MCNAPI FileStream(uint64 bufferSize, ::Core::PathView filename, int openMode);
#endif

    MCNAPI void open(::Core::PathView filename, ::Core::FileOpenMode openMode);

#if defined(LL_PLAT_A)
    MCNAPI void setLoggingEnabled(bool enabled);

    MCNAPI FileStream(::Core::PathView filename, uint openMode);

    MCNAPI FileStream(uint64 bufferSize, ::Core::PathView filename, uint openMode);

    MCNAPI void open(::Core::PathView filename, uint om);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FileStream(uint64);

#if defined(LL_PLAT_S)
    FileStream(uint64 bufferSize, ::Core::PathView filename, int openMode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileStream& operator=(FileStream const&);
    FileStream(FileStream const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::PathView filename, int openMode);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(uint64 bufferSize, ::Core::PathView filename, int openMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::PathView filename, uint openMode);

    MCNAPI void* $constructor(uint64 bufferSize, ::Core::PathView filename, uint openMode);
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
