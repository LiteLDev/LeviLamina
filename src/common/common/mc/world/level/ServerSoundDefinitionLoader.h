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
    MCNAPI ~ServerSoundDefinitionLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerSoundDefinitionLoader(::cereal::ReflectionCtx const&, ::BedrockLoadContext);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerSoundDefinitionLoader& operator=(ServerSoundDefinitionLoader const&);
    ServerSoundDefinitionLoader();
    ServerSoundDefinitionLoader(ServerSoundDefinitionLoader const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
