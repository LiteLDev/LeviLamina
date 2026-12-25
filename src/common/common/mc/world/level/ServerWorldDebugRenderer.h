#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
class GameplayUserManager;
class IServerWorldDebugRenderProxy;
// clang-format on

class ServerWorldDebugRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk663961;
    ::ll::UntypedStorage<8, 24> mUnk2dccac;
    ::ll::UntypedStorage<8, 8>  mUnk417668;
    ::ll::UntypedStorage<8, 16> mUnkf51db5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerWorldDebugRenderer(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager>,
        ::std::unique_ptr<::IServerWorldDebugRenderProxy>
    );

    ~ServerWorldDebugRenderer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerWorldDebugRenderer& operator=(ServerWorldDebugRenderer const&);
    ServerWorldDebugRenderer();
    // NOLINTEND
};
