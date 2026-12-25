#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/FileArchiver.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileStorageArea; }
// clang-format on

struct WorldsClipboardCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::string const&()>                           mGetLevelId;
    ::std::function<::std::string const&()>                           mGetLevelName;
    ::std::function<::std::string const&()>                           mGetEduCloudFileName;
    ::std::function<bool(::std::shared_ptr<::Core::FileStorageArea>)> mHasAvailableSpaceForLevel;
    ::std::function<bool()>                                           mIsEduCloudWorld;
    ::std::function<bool()>                                           mCanCopy;
    ::std::function<void()>                                           mPreCopyCallback;
    ::std::function<void()>                                           mCopySuccess;
    ::std::function<void(::FileArchiver::ExportType)>                 mExportWorld;
    ::std::function<bool()>                                           mShouldShowDeleteWarning;
    ::std::function<void()>                                           mDeleteCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldsClipboardCallbacks();

    MCNAPI ::WorldsClipboardCallbacks& operator=(::WorldsClipboardCallbacks&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldsClipboardCallbacks& operator=(WorldsClipboardCallbacks const&);
    WorldsClipboardCallbacks();
    WorldsClipboardCallbacks(WorldsClipboardCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
