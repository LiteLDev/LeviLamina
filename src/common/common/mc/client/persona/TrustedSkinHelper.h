#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class IClientInstance;
class IOptionRegistry;
class NetworkIdentifier;
class SerializedSkinRef;
struct ActorUniqueID;
#endif
// clang-format on

class TrustedSkinHelper {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 176> mUnkaeb680;
    ::ll::UntypedStorage<8, 8>   mUnk6dce3e;
    ::ll::UntypedStorage<8, 16>  mUnk591512;
    ::ll::UntypedStorage<8, 16>  mUnka42aee;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TrustedSkinHelper(
        ::NetworkIdentifier const& networkIdentifier,
        ::IClientInstance&         clientInstance,
        ::IOptionRegistry const&   primaryOptions
    );

    MCNAPI TrustedSkinHelper(::TrustedSkinHelper&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool canUseSkin(
        ::SerializedSkinRef const& skin,
        ::NetworkIdentifier const& networkIdentifier,
        ::ActorUniqueID const&     playerId
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~TrustedSkinHelper();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TrustedSkinHelper(
        ::NetworkIdentifier const& networkIdentifier,
        ::IClientInstance&         clientInstance,
        ::IOptionRegistry const&   primaryOptions
    );
#endif

#if !defined(LL_PLAT_S)
    TrustedSkinHelper(::TrustedSkinHelper const&) = default;
#endif

#if defined(LL_PLAT_C)
    TrustedSkinHelper(::TrustedSkinHelper&&) = default;
#endif

#if !defined(LL_PLAT_S)
    ::TrustedSkinHelper& operator=(::TrustedSkinHelper const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrustedSkinHelper();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::NetworkIdentifier const& networkIdentifier,
        ::IClientInstance&         clientInstance,
        ::IOptionRegistry const&   primaryOptions
    );

    MCNAPI void* $constructor(::TrustedSkinHelper&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
