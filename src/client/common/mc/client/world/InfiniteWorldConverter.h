#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/WorldID.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class IContentKeyProvider;
class ILevelListCache;
class LevelDbEnv;
class LevelStorage;
class TaskGroup;
// clang-format on

namespace World {

class InfiniteWorldConverter {
public:
    // InfiniteWorldConverter inner types define
    enum class Result : int {
        Ok           = 0,
        InvalidLevel = 1,
    };

    enum class State : int {
        Idle    = 0,
        Loading = 1,
        Done    = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::TaskGroup>                                      mTaskGroup;
    ::ILevelListCache&                                                  mLevelListCache;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>          mKeyProvider;
    ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                         mLevelDbEnv;
    ::Bedrock::UniqueOwnerPointer<::LevelStorage>                       mLevelStorage;
    ::std::unique_ptr<::ChunkSource>                                    mLegacySource;
    ::World::InfiniteWorldConverter::State                              mState;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(400, 304)> mView;
    ::std::unordered_set<::ChunkPos>                                    mUnloaded;
    float                                                               mProgress;
    ::World::WorldID                                                    mWorldId;
    ::std::function<void()>                                             mOnCompleteCallback;
    ::std::function<void(::World::InfiniteWorldConverter::Result)>      mOnErrorCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InfiniteWorldConverter(
        ::ILevelListCache&                                                levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                       levelDbEnv
    );

    MCNAPI ~InfiniteWorldConverter();

    MCNAPI void _tick();

    MCNAPI void makeWorldInfinite(
        ::World::WorldID const&                                        id,
        ::std::function<void()>                                        onCompleteCallback,
        ::std::function<void(::World::InfiniteWorldConverter::Result)> onErrorCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void update(double);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InfiniteWorldConverter& operator=(InfiniteWorldConverter const&);
    InfiniteWorldConverter();
    InfiniteWorldConverter(InfiniteWorldConverter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ILevelListCache&                                                levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                       levelDbEnv
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
