#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/LevelStorageState.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileStorageArea; }
// clang-format on

namespace Core {

class StorageAreaStateListener {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Core::FileStorageArea> mFileStorageArea;
    ::std::mutex                               mMutex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageAreaStateListener();

#if !defined(LL_PLAT_A)
    virtual void onExtendDiskSpace(
        bool                                            bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

#if defined(LL_PLAT_A)
    virtual void onExtendDiskSpace(
        bool const                                      bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

#if !defined(LL_PLAT_A)
    virtual void onLowDiskSpace(bool bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_A)
    virtual void onLowDiskSpace(bool const bSet, uint64 freeSpace);
#endif

#if !defined(LL_PLAT_A)
    virtual void onOutOfDiskSpace(bool bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_A)
    virtual void onOutOfDiskSpace(bool const bSet, uint64 freeSpace);
#endif

#if !defined(LL_PLAT_A)
    virtual void onCriticalDiskError(bool bSet, ::Core::LevelStorageState const& errorCode);
#endif

#if defined(LL_PLAT_A)
    virtual void onCriticalDiskError(bool const bSet, ::Core::LevelStorageState const& errorCode);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StorageAreaStateListener();
#endif

    MCNAPI void initListener(::std::shared_ptr<::Core::FileStorageArea> fileStorageArea);

    MCNAPI void removeListener();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StorageAreaStateListener() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $onExtendDiskSpace(
        bool                                            bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onExtendDiskSpace(
        bool const                                      bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $onLowDiskSpace(bool bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onLowDiskSpace(bool const bSet, uint64 freeSpace);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $onOutOfDiskSpace(bool bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onOutOfDiskSpace(bool const bSet, uint64 freeSpace);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $onCriticalDiskError(bool bSet, ::Core::LevelStorageState const& errorCode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onCriticalDiskError(bool const bSet, ::Core::LevelStorageState const& errorCode);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Core
