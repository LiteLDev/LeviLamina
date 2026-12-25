#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/UnzipFile.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/UnzipResult.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
namespace Core { class PathView; }
// clang-format on

namespace Core {

class UnzipFileLibZip : public ::Core::UnzipFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                      mUnk38c883;
    ::ll::UntypedStorage<8, 8>                                       mUnk4a2ddc;
    ::ll::UntypedStorage<8, 16>                                      mUnk8d510a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk97f533;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk59f572;
    ::ll::UntypedStorage<8, 8>                                       mUnkd58109;
    ::ll::UntypedStorage<8, 8>                                       mUnk706217;
    ::ll::UntypedStorage<8, 8>                                       mUnkba5020;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UnzipFileLibZip() /*override*/;

    virtual ::Core::ZipUtils::UnzipResult locateFile(char const* fileName, int caseSensitivity) /*override*/;

    virtual ::Core::ZipUtils::UnzipResult goToFirstFile() /*override*/;

    virtual ::Core::ZipUtils::UnzipResult goToNextFile() /*override*/;

    virtual ::std::string getCurrentFileName() const /*override*/;

    virtual ::Core::ZipUtils::UnzipResult openCurrentFileForReading() /*override*/;

    virtual ::Core::ZipUtils::UnzipResult closeCurrentFile() /*override*/;

    virtual void readCurrentFileContentsIntoMemory(::std::string& str) /*override*/;

    virtual void
    readCurrentFileContents(uint64 bufferSize, ::std::function<void(int, void const*)> onReadCallback) /*override*/;

    virtual uint64 getTotalFilesInZip() /*override*/;

    virtual uint64 getCurrentFileUncompressedSize() /*override*/;

    virtual bool _isGood() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UnzipFileLibZip(::Bedrock::NonOwnerPointer<::IFileAccess> fileAccess, ::Core::PathView zipPath);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UnzipFileLibZip(::Bedrock::NonOwnerPointer<::IFileAccess> fileAccess, ::Core::PathView zipPath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnzipFileLibZip& operator=(UnzipFileLibZip const&);
    UnzipFileLibZip();
    UnzipFileLibZip(UnzipFileLibZip const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::IFileAccess> fileAccess, ::Core::PathView zipPath);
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
    MCNAPI ::Core::ZipUtils::UnzipResult $locateFile(char const* fileName, int caseSensitivity);

    MCNAPI ::Core::ZipUtils::UnzipResult $goToFirstFile();

    MCNAPI ::Core::ZipUtils::UnzipResult $goToNextFile();

    MCNAPI ::std::string $getCurrentFileName() const;

    MCNAPI ::Core::ZipUtils::UnzipResult $openCurrentFileForReading();

    MCNAPI ::Core::ZipUtils::UnzipResult $closeCurrentFile();

    MCNAPI void $readCurrentFileContentsIntoMemory(::std::string& str);

    MCNAPI void $readCurrentFileContents(uint64 bufferSize, ::std::function<void(int, void const*)> onReadCallback);

    MCNAPI uint64 $getTotalFilesInZip();

    MCNAPI uint64 $getCurrentFileUncompressedSize();

    MCNAPI bool $_isGood() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Core
