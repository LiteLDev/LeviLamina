#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::Profile::Whisker { struct ScopeData; }
#endif
// clang-format on

namespace Bedrock::Profile::Whisker {

class MinecraftThreadQueryHelpers {
public:
    // MinecraftThreadQueryHelpers inner types define
#if !defined(LL_PLAT_A)
    using SlotRef = ::gsl::not_null<::Bedrock::Profile::Whisker::ScopeData const*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 184> mUnkf8a741;
    ::ll::UntypedStorage<8, 184> mUnk2ffee4;
    ::ll::UntypedStorage<8, 48>  LL_PLATVAL_CA(mUnk66cefb, mUnkf6cdac);
    ::ll::UntypedStorage<8, 24>  mUnk143798;
    ::ll::UntypedStorage<8, 24>  mUnkba895a;
    ::ll::UntypedStorage<8, 16>  LL_PLATVAL_CA(mUnka71ef1, mUnkecf50d);
    ::ll::UntypedStorage<8, 16>  LL_PLATVAL_CA(mUnkb0f6d2, mUnk1501f0);
    ::ll::UntypedStorage<8, 16>  LL_PLATVAL_CA(mUnk50d837, mUnkb16fc1);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MinecraftThreadQueryHelpers();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~MinecraftThreadQueryHelpers();

    MCNAPI void fetchAll();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void reconcileThreadDivergencesAndEnsureQueriesArePrepped(
        ::gsl::span<::std::string_view const> clientNames,
        ::gsl::span<::std::string_view const> serverNames,
        ::gsl::span<::std::string_view const> renderNames
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void reconcileThreadDivergencesAndEnsureQueriesArePrepped(
        ::gsl::span<::std::string_view const> clientNames,
        ::gsl::span<::std::string_view const> serverNames,
        ::gsl::span<::std::string_view const> renderNames
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MinecraftThreadQueryHelpers() = default;
#endif

#if defined(LL_PLAT_S)
    ~MinecraftThreadQueryHelpers() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MinecraftThreadQueryHelpers& operator=(MinecraftThreadQueryHelpers const&);
#endif

#if !defined(LL_PLAT_S)
    MinecraftThreadQueryHelpers& operator=(MinecraftThreadQueryHelpers const&);
    MinecraftThreadQueryHelpers(MinecraftThreadQueryHelpers const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profile::Whisker
