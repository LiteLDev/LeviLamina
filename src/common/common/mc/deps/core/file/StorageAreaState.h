#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/file/LevelStorageState.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class FileStorageArea; }
namespace Core { class PathView; }
namespace Core { class StorageAreaStateListener; }
// clang-format on

namespace Core {

class StorageAreaState {
public:
    // StorageAreaState inner types define
    using Listener = ::Core::StorageAreaStateListener;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk572240;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnkd9ed92;
    ::ll::UntypedStorage<1, 1>                                       mUnk6c33e2;
    ::ll::UntypedStorage<1, 1>                                       mUnk15c445;
    ::ll::UntypedStorage<1, 1>                                       mUnk87abb3;
    ::ll::UntypedStorage<1, 1>                                       mUnk877a7e;
    ::ll::UntypedStorage<8, 24>                                      mUnk2c4c40;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StorageAreaState(::Core::PathView storageAreaRootPath);

    MCNAPI ~StorageAreaState();

#if defined(LL_PLAT_C)
    MCNAPI void _fireExtendDiskSpaceEvent(
        bool                                            bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& fileStorageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _fireExtendDiskSpaceEvent(
        bool const                                      bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& fileStorageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

    MCNAPI void addListener(::Core::StorageAreaStateListener* l);

    MCNAPI void checkUserStorage(
        ::std::shared_ptr<::Core::FileStorageArea> const& fileStorageArea,
        uint64                                            freeSpace,
        uint64                                            usedSpace,
        uint64                                            totalCapacity,
        bool                                              canExtendSize
    );

#if defined(LL_PLAT_A)
    MCNAPI bool isCriticalDiskError() const;

    MCNAPI bool isLowDiskSpaceWarning() const;

    MCNAPI bool isOutOfDiskSpaceError() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void notifyCriticalDiskError(::Core::LevelStorageState const& errorCode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void removeListener(::Core::StorageAreaStateListener* l);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageAreaState& operator=(StorageAreaState const&);
    StorageAreaState();
    StorageAreaState(StorageAreaState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::PathView storageAreaRootPath);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core
