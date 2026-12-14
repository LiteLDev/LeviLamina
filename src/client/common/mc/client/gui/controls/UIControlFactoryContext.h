#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
// clang-format on

class UIControlFactoryContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mLock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~UIControlFactoryContext();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit UIControlFactoryContext(::Bedrock::Threading::SharedLock<::std::shared_mutex>);
#endif

    UIControlFactoryContext(::UIControlFactoryContext const&) = default;

    UIControlFactoryContext(::UIControlFactoryContext&&) = default;

    ::UIControlFactoryContext& operator=(::UIControlFactoryContext const&) = default;

    ::UIControlFactoryContext& operator=(::UIControlFactoryContext&&) = default;

#if defined(LL_PLAT_A)
    explicit UIControlFactoryContext(::Bedrock::Threading::SharedLock<::std::shared_timed_mutex>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIControlFactoryContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
