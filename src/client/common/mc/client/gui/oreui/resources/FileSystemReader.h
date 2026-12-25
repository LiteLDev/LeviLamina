#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/IFileSystemReader.h"
#include "mc/external/gameface/cohtml/ISyncStreamReader.h"
#endif

// auto generated forward declare list
// clang-format off
class IFileAccess;
namespace Core { class FileSystem; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Gameface { class ISyncStreamReader; }
#if defined(LL_PLAT_A)
namespace cohtml { class ISyncStreamReader; }
#endif
// clang-format on

namespace OreUI {

#if defined(LL_PLAT_C)
class FileSystemReader : public ::cohtml::IFileSystemReader
#else
class FileSystemReader
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Core::FileSystem>                                mFileSystem;
    ::Bedrock::NonOwnerPointer<::IFileAccess>                                     mFileAccess;
    ::std::vector<::Core::PathBuffer<::std::string>>                              mCurrentFolderFiles;
    ::std::string                                                                 mCurrentFileName;
    ::std::function<::Gameface::ISyncStreamReader*(::IFileAccess&, ::Core::Path)> mSyncStreamReaderFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileSystemReader() /*override*/;

    virtual bool EnumerateFolder(char const* path) /*override*/;

    virtual char const* NextFile() /*override*/;

#if defined(LL_PLAT_C)
    virtual ::cohtml::ISyncStreamReader* OpenFile(char const* path) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void __unk_vfn_3();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileSystemReader(
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const&                             fileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const&                                  fileAccess,
        ::std::function<::Gameface::ISyncStreamReader*(::IFileAccess&, ::Core::Path)> const& syncStreamReaderFactory
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileSystemReader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const&                             fileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const&                                  fileAccess,
        ::std::function<::Gameface::ISyncStreamReader*(::IFileAccess&, ::Core::Path)> const& syncStreamReaderFactory
    );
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
    MCNAPI bool $EnumerateFolder(char const* path);

    MCNAPI char const* $NextFile();

    MCNAPI ::cohtml::ISyncStreamReader* $OpenFile(char const* path);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
