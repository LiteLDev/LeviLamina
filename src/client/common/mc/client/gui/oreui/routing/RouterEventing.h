#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IScreenChangedEventing;
namespace Social { class IGameConnectionInfoProvider; }
// clang-format on

namespace OreUI {

class RouterEventing {
public:
    // member variables
    // NOLINTBEGIN
    ::IScreenChangedEventing&                        mScreenChangedEventing;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> mClientInstance;
    ::Social::IGameConnectionInfoProvider&           mGameConnectionInfoProvider;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RouterEventing(
        ::IScreenChangedEventing&                               screenChangedEventing,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance,
        ::Social::IGameConnectionInfoProvider&                  gameConnectionInfoProvider
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RouterEventing(
        ::IScreenChangedEventing&                               screenChangedEventing,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance,
        ::Social::IGameConnectionInfoProvider&                  gameConnectionInfoProvider
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RouterEventing& operator=(RouterEventing const&);
    RouterEventing();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::IScreenChangedEventing&                               screenChangedEventing,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance,
        ::Social::IGameConnectionInfoProvider&                  gameConnectionInfoProvider
    );
#endif
    // NOLINTEND
};

} // namespace OreUI
