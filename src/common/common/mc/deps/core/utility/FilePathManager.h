#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core { class PathView; }
#endif
namespace Core { struct FilePathManagerPaths; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
// clang-format on

namespace Core {

class FilePathManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>       mRoot;
    ::Core::PathBuffer<::std::string>       mHome;
    ::Core::PathBuffer<::std::string>       mWorlds;
    ::Core::PathBuffer<::std::string>       mSharedWorlds;
    ::Core::PathBuffer<::std::string>       mLevelArchive;
    ::Core::PathBuffer<::std::string>       mUserData;
    ::Core::PathBuffer<::std::string>       mSharedData;
    ::Core::PathBuffer<::std::string>       mPersonaPiecePack;
    ::Core::PathBuffer<::std::string> const mPackagePath;
    ::Core::PathBuffer<::std::string> const mDataUrl;
    ::Core::PathBuffer<::std::string> const mExternalFilePath;
    ::Core::PathBuffer<::std::string> const mTemporaryFilePath;
    ::Core::PathBuffer<::std::string> const mCacheFilePath;
    ::Core::PathBuffer<::std::string> const mSettingsPath;
    ::Core::PathBuffer<::std::string> const mResourcePacks;
    bool const                              mIsDedicatedServer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FilePathManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FilePathManager(::Core::FilePathManager const&);

    MCNAPI explicit FilePathManager(::Core::FilePathManagerPaths&& paths);

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathView getCacheFilePath() const;

    MCNAPI ::Core::PathView getDataUrl() const;

    MCNAPI ::Core::PathView getExternalFilePath() const;

    MCNAPI ::Core::PathView getLevelArchivePath() const;

    MCNAPI ::Core::PathView getPackagePath() const;

    MCNAPI ::Core::PathView getResourcePacksPath() const;

    MCNAPI ::Core::PathView getSettingsPath() const;

    MCNAPI ::Core::PathView getTemporaryFilePath() const;

    MCNAPI ::Core::PathView getUserDataPath() const;

    MCNAPI ::Core::PathView getWorldsPath() const;

    MCNAPI bool isDedicatedServer() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setRootPath(::Core::PathView path);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FilePathManager& operator=(FilePathManager const&);
    FilePathManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uint64 getWorldsPathDirectoryLimit();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& ARCHIVE_DIR();

#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& HOME_DIR();

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& PERSONA_TEST_DIR();

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& REALM_WORLDS_DIR();

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& RESOURCE_PACKS_DIR();
#endif

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& WORLDS_DIR();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::FilePathManager const&);

    MCNAPI void* $constructor(::Core::FilePathManagerPaths&& paths);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Core
