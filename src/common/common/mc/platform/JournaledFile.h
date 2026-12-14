#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileBufferingMode.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileOpenMode; }
namespace Core { class Path; }
namespace Core { class Result; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class JournaledFile {
public:
    // JournaledFile inner types define
    enum class Progression : int {
        NeverWritten = 0,
        WriteFailed  = 1,
        WriteSuccess = 2,
    };

    using ValidationCallback = ::std::function<::Core::Result(::Core::Path)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkc09ec2;
    ::ll::UntypedStorage<8, 16>                                       mUnk60c597;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk5c7066;
    ::ll::UntypedStorage<4, 4>                                        mUnkabe6e9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit JournaledFile(::std::function<::Core::Result(::Core::Path)>&& validationCallback);
#endif

    MCNAPI ~JournaledFile();

    MCNAPI ::Core::Result close();

    MCNAPI ::Core::Result
    open(::Core::Path filePath, ::Core::FileOpenMode fileOpenMode, ::Core::FileBufferingMode bufferingMode);

    MCNAPI ::Core::Result write(void const* pBuf, uint64 numBytes);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JournaledFile(::JournaledFile&&) = default;

#if !defined(LL_PLAT_A)
    explicit JournaledFile(::std::function<::Core::Result(::Core::Path)>&& validationCallback);
#endif

    ::JournaledFile& operator=(::JournaledFile&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JournaledFile& operator=(JournaledFile const&);
    JournaledFile();
    JournaledFile(JournaledFile const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::std::string> findBackupPath(::Core::Path fileName);

    MCNAPI static ::Core::PathBuffer<::std::string> findReadPath(::Core::Path fileName);

#if defined(LL_PLAT_A)
    MCNAPI static bool isOldFile(::Core::Path fileName);
#endif

    MCNAPI static void populateImportantFiles(::Core::Path fileName, ::std::vector<::std::string>& importantFiles);

    MCNAPI static ::Core::Result replaceHeadFileWithBackup(::Core::Path fileName);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::function<::Core::Result(::Core::Path)>&& validationCallback);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
