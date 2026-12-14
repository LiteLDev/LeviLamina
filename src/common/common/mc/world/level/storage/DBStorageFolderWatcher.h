#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"
#if !defined(LL_PLAT_S)
#include "mc/events/PrivacyTagEnterprise.h"
#include "mc/world/level/storage/DBStorageFolderWatcherSnapshotKind.h"
#endif
#include "mc/world/level/storage/FolderSizeAndModifyDateSnapshot.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
#if !defined(LL_PLAT_S)
namespace Social::Events { class Event; }
#endif
struct FolderSizeAndModifyDateSnapshotMetrics;
// clang-format on

class DBStorageFolderWatcher {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::Path                                       mAbsolutePath;
    ::FolderSizeAndModifyDateSnapshot                  mOpeningSnapshot;
    ::FolderSizeAndModifyDateSnapshot                  mCurrentSnapshot;
    ::std::array<::FolderSizeAndModifyDateSnapshot, 3> mSnapshotChain;
    ::FolderSizeAndModifyDateSnapshot                  mClosingSnapshot;
    uint64                                             mTelemetrySequence;
    ::std::mutex                                       mWriteMtx;
    bool                                               mWorldExitSnapshotCaptureSucceeded;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DBStorageFolderWatcher();

#if defined(LL_PLAT_A)
    MCNAPI bool didWorldExitSnapshotCaptureSucceed() const;

    MCNAPI uint64 getCurrentSnapshotCaptureDurationInMilliseconds() const;
#endif

    MCNAPI ::FolderSizeAndModifyDateSnapshotMetrics getCurrentSnapshotMetrics() const;

    MCNAPI ::FolderSizeAndModifyDateSnapshotMetrics
    getCurrentSnapshotMetrics(::Core::PathView relativeSubdirectory) const;

    MCNAPI void pushSnapshot();

#if !defined(LL_PLAT_S)
    MCNAPI void toTelemetryEvent(
        ::Social::Events::Event&               event,
        ::DBStorageFolderWatcherSnapshotKind   kind,
        ::Social::Events::PrivacyTagEnterprise privacyTag
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DBStorageFolderWatcher() = default;

    explicit DBStorageFolderWatcher(::Core::Path const&);

    DBStorageFolderWatcher(::DBStorageFolderWatcher const&) = default;

    DBStorageFolderWatcher(::DBStorageFolderWatcher&&) = default;

    ::DBStorageFolderWatcher& operator=(::DBStorageFolderWatcher const&) = default;

    ::DBStorageFolderWatcher& operator=(::DBStorageFolderWatcher&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
