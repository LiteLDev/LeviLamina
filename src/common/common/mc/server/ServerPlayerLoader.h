#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ILevel;
class ServerPlayer;
// clang-format on

class ServerPlayerLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkae704b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ServerPlayerLoader(::Bedrock::NonOwnerPointer<::ILevel> const& level);
#endif

    MCNAPI bool loadNewPlayer(::ServerPlayer& newPlayer, bool isXboxLive);

#if defined(LL_PLAT_A)
    MCNAPI ~ServerPlayerLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ServerPlayerLoader(::Bedrock::NonOwnerPointer<::ILevel> const& level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerPlayerLoader& operator=(ServerPlayerLoader const&);
    ServerPlayerLoader();
#endif

#if defined(LL_PLAT_A)
    ServerPlayerLoader& operator=(ServerPlayerLoader const&);
    ServerPlayerLoader();
    ServerPlayerLoader(ServerPlayerLoader const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::ILevel> const& level);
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
