#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ProgressHandler.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class DeleteStorageAreaContentProgressHandler : public ::ProgressHandler {
public:
    // DeleteStorageAreaContentProgressHandler inner types declare
    // clang-format off
    struct CancelTimeInfo;
    // clang-format on

    // DeleteStorageAreaContentProgressHandler inner types define
    enum class StateBitField : uint {
        InProgress    = 1u << 0,
        UserCanCancel = 1u << 1,
        TakingTooLong = 1u << 2,
        Complete      = 1u << 3,
    };

    using DirectoryList = ::std::vector<::Core::PathBuffer<::std::string>>;

    using OnCompleteCallback = ::std::function<void()> const;

    struct CancelTimeInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::chrono::seconds const mSecondsBeforeUserCanCancel;
        ::std::chrono::seconds const mSecondsBeforeClientShouldCancel;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Core::PathBuffer<::std::string>>          mDirectoryList;
    ::DeleteStorageAreaContentProgressHandler::CancelTimeInfo mCancelTimeInfo;
    ::std::function<void()> const                             mOnCompleteCallback;
    ::std::chrono::steady_clock::time_point                   mStartTimestamp;
    ::DeleteStorageAreaContentProgressHandler::StateBitField  mStates;
    ::std::string                                             mDeleteStorageAreaContentTitle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeleteStorageAreaContentProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel&) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel&) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DeleteStorageAreaContentProgressHandler(
        ::DeleteStorageAreaContentProgressHandler::CancelTimeInfo&& cancelTimeInfo,
        ::std::function<void()> const&&                             onCompleteCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI DeleteStorageAreaContentProgressHandler(
        ::DeleteStorageAreaContentProgressHandler::CancelTimeInfo&& cancelTimeInfo,
        ::std::function<void()> const&&                             onCompleteCallback,
        ::std::string&&                                             deleteStorageContentTitle
    );
#endif

    MCNAPI void deleteDirectoryContentsRecursively(
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>& rootPath,
        ::std::string const&                                      dirToDelete
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DeleteStorageAreaContentProgressHandler(
        ::DeleteStorageAreaContentProgressHandler::CancelTimeInfo&& cancelTimeInfo,
        ::std::function<void()> const&&                             onCompleteCallback,
        ::std::string&&                                             deleteStorageContentTitle
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeleteStorageAreaContentProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::DeleteStorageAreaContentProgressHandler::CancelTimeInfo&& cancelTimeInfo,
        ::std::function<void()> const&&                             onCompleteCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::DeleteStorageAreaContentProgressHandler::CancelTimeInfo&& cancelTimeInfo,
        ::std::function<void()> const&&                             onCompleteCallback,
        ::std::string&&                                             deleteStorageContentTitle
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
    MCNAPI void $onStart(::MinecraftScreenModel&);

    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onExit(::MinecraftScreenModel&);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
