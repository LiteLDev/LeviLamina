#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
namespace Core { class Result; }
// clang-format on

namespace Core {

class TransactionFrameSourceTarget {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 1032> mUnk842067;
    ::ll::UntypedStorage<8, 1032> mUnk8677c7;
    ::ll::UntypedStorage<1, 1>    mUnk9d9552;
    ::ll::UntypedStorage<8, 16>   mUnk9738a3;
    ::ll::UntypedStorage<8, 16>   mUnkb09d1b;
    ::ll::UntypedStorage<8, 72>   mUnk91959b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TransactionFrameSourceTarget();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TransactionFrameSourceTarget(::Core::PathView, ::Core::PathView);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransactionFrameSourceTarget& operator=(TransactionFrameSourceTarget const&);
    TransactionFrameSourceTarget();
#endif

#if defined(LL_PLAT_A)
    TransactionFrameSourceTarget& operator=(TransactionFrameSourceTarget const&);
    TransactionFrameSourceTarget();
    TransactionFrameSourceTarget(TransactionFrameSourceTarget const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Core::Result exec(
        ::Core::PathView                                                       source,
        ::Core::PathView                                                       target,
        ::std::function<::Core::Result(::Core::TransactionFrameSourceTarget&)> sameStorageAreaFunction,
        ::std::function<::Core::Result(::Core::TransactionFrameSourceTarget&)> differentStorageAreaFunction
    );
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
