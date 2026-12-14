#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileAccessType.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

namespace Core {

class TransactionFrame {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>   mUnk49cf63;
    ::ll::UntypedStorage<8, 1032> mUnkd8575d;
    ::ll::UntypedStorage<8, 72>   mUnk51bbd6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransactionFrame(::Core::FileAccessType accessType, ::Core::PathView path);

#if defined(LL_PLAT_A)
    MCNAPI ~TransactionFrame();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransactionFrame& operator=(TransactionFrame const&);
    TransactionFrame();
#endif

#if defined(LL_PLAT_A)
    TransactionFrame& operator=(TransactionFrame const&);
    TransactionFrame();
    TransactionFrame(TransactionFrame const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::FileAccessType accessType, ::Core::PathView path);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
