#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/EmptyProgressHandler.h"
#include "mc/client/gui/WorldVerificationResult.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class PackAccessStrategy;
class TaskGroup;
// clang-format on

class WorldVerificationProgressHandler : public ::EmptyProgressHandler {
public:
    // WorldVerificationProgressHandler inner types define
    using Callback = ::std::function<void(::WorldVerificationResult)>;

    using CreateAccess = ::std::function<::std::unique_ptr<::PackAccessStrategy>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::LoadingState                                             mState;
    ::std::function<void(::WorldVerificationResult)>           mCallback;
    ::std::unique_ptr<::PackAccessStrategy>                    mLevelAccess;
    ::std::function<::std::unique_ptr<::PackAccessStrategy>()> mCreateLevelAccess;
    ::std::unique_ptr<::TaskGroup>                             mIOTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldVerificationProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldVerificationProgressHandler(
        ::std::function<::std::unique_ptr<::PackAccessStrategy>()> createAccess,
        ::std::function<void(::WorldVerificationResult)>           callback
    );

#if defined(LL_PLAT_C)
    MCNAPI WorldVerificationProgressHandler(
        ::std::function<::std::unique_ptr<::PackAccessStrategy>()> createAccess,
        ::std::unique_ptr<::PackAccessStrategy>                    levelAccess,
        ::std::function<void(::WorldVerificationResult)>           callback
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    WorldVerificationProgressHandler(
        ::std::function<::std::unique_ptr<::PackAccessStrategy>()> createAccess,
        ::std::unique_ptr<::PackAccessStrategy>                    levelAccess,
        ::std::function<void(::WorldVerificationResult)>           callback
    );
#endif

    WorldVerificationProgressHandler(
        ::std::unique_ptr<::PackAccessStrategy>,
        ::std::function<void(::WorldVerificationResult)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldVerificationProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::std::unique_ptr<::PackAccessStrategy>()> createAccess,
        ::std::function<void(::WorldVerificationResult)>           callback
    );

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::function<::std::unique_ptr<::PackAccessStrategy>()> createAccess,
        ::std::unique_ptr<::PackAccessStrategy>                    levelAccess,
        ::std::function<void(::WorldVerificationResult)>           callback
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onStart(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTitleText() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
