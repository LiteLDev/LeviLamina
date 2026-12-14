#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IAdvancedGraphicsOptions;
class IClientInstance;
class ILayoutServiceProvider;
class IMinecraftGame;
class ISceneStack;
class IScreenCapabilities;
class SceneFactory;
// clang-format on

struct MinecraftScreenModelContext {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame&                                         mMinecraft;
    ::ILayoutServiceProvider&                                 mLayoutServiceProvider;
    ::IClientInstance&                                        mClient;
    ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> mAdvancedGraphicsOptions;
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack>              mSceneStack;
    ::SceneFactory&                                           mSceneFactory;
    ::std::unique_ptr<::IScreenCapabilities>                  mCapabilities;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MinecraftScreenModelContext();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftScreenModelContext& operator=(MinecraftScreenModelContext const&);
    MinecraftScreenModelContext();
    MinecraftScreenModelContext(MinecraftScreenModelContext const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
