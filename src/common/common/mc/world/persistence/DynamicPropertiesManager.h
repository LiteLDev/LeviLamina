#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class DebuggerStat;
class DebuggerStatCollector;
class DynamicProperties;
class ILevelStorageManagerConnector;
class LevelStorage;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DynamicPropertiesManager {
public:
    // member variables
    // NOLINTBEGIN
    uint64                                                       mTotalBytesSaved;
    int                                                          mWatchdogTick;
    ::Bedrock::PubSub::Subscription                              mOnSaveLevelDataSubscription;
    ::std::unique_ptr<::DynamicProperties>                       mLevelDynamicProperties;
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx const> mCerealContext;
    ::std::unique_ptr<::DebuggerStatCollector>                   mMemoryStatCollector;
    ::std::unique_ptr<::DebuggerStatCollector>                   mPropertiesStatCollector;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DynamicPropertiesManager(::cereal::ReflectionCtx const& ctx);

    MCNAPI ~DynamicPropertiesManager();

    MCNAPI void _collectMemoryStats(::DebuggerStat& dynamicPropertiesStats);

    MCNAPI void _collectPropertiesStats(::DebuggerStat& dynamicProperties);

#if defined(LL_PLAT_A)
    MCNAPI void addBytesSaved(::DynamicProperties const& properties);
#endif

    MCNAPI ::DynamicProperties& getOrAddLevelDynamicProperties();

    MCNAPI void readFromLevelStorage(::LevelStorage& levelStorage);

    MCNAPI void registerLevelStorageManagerListener(::ILevelStorageManagerConnector& levelStorageManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void tick();
#endif

    MCNAPI void writeToLevelStorage(::LevelStorage& levelStorage);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicPropertiesManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
