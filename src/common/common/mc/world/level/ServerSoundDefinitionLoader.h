#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ServerSoundDefinitionLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(272, 256)> mUnkd0e005;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServerSoundDefinitionLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerSoundDefinitionLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerSoundDefinitionLoader& operator=(ServerSoundDefinitionLoader const&);
    ServerSoundDefinitionLoader();
#endif

#if defined(LL_PLAT_A)
    ServerSoundDefinitionLoader& operator=(ServerSoundDefinitionLoader const&);
    ServerSoundDefinitionLoader();
    ServerSoundDefinitionLoader(ServerSoundDefinitionLoader const&);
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
