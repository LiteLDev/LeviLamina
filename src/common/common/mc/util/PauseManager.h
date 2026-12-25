#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"
#if defined(LL_PLAT_A)
#include "mc/world/SimulationType.h"
#endif

// auto generated forward declare list
// clang-format off
class EntityRegistry;
#if !defined(LL_PLAT_S)
class ILocalServerPauseCommunication;
#endif
#if defined(LL_PLAT_A)
class Option;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
// clang-format on

class PauseManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                      mUnk994f71;
    ::ll::UntypedStorage<1, 1>                      mUnkf88b2a;
    ::ll::UntypedStorage<1, 1>                      mUnkf36be4;
    ::ll::UntypedStorage<8, 8>                      mUnk90e835;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkccb955;
    ::ll::UntypedStorage<8, 16>                     mUnkd955bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>  mUnk747801;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PauseManager(::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry);
#endif

    MCNAPI ~PauseManager();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Connector<void(bool)>& getPauseStateChangeConnector();

    MCNAPI void initializeOption(::Option* option);

    MCNAPI void notifyPauseStateChange(bool paused) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool requestInGamePause(::ILocalServerPauseCommunication& pauseCommunication, bool status) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPauseFeatureEnabled(bool status);

    MCNAPI void setPauseIntent(bool value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit PauseManager(::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PauseManager& operator=(PauseManager const&);
    PauseManager();
    PauseManager(PauseManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SimulationType getSimulationType(::StackRefResult<::PauseManager const> pauseManager);

    MCNAPI static void
    setSimulationType(::StackRefResult<::PauseManager> pauseManager, ::SimulationType simulationType);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
