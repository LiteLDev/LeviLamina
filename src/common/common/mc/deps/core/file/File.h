#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileBufferingMode.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileImpl; }
namespace Core { class FileOpenMode; }
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
namespace brstd { struct source_location; }
// clang-format on

namespace Core {

class File {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd9a3ca;
    ::ll::UntypedStorage<8, 8> mUnk3386d4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~File();

    MCNAPI ::Core::Result close();

#if defined(LL_PLAT_A)
    MCNAPI bool isNearTransactionLimit(uint64 windowSize) const;
#endif

    MCNAPI ::Core::Result
    open(::Core::PathView fileName, ::Core::FileOpenMode openMode, ::Core::FileBufferingMode bufferingMode);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    File() = default;

    File(::Core::File&&) = default;

    File(::std::unique_ptr<::Core::FileImpl>&&, ::std::unique_ptr<::Core::FileSystemImpl>&&);

    ::Core::File& operator=(::Core::File&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    File& operator=(File const&);
    File(File const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> cleanPath(::Core::PathView entryPath);

#if !defined(LL_PLAT_S)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    cleanPathSeparators(::Core::PathView entryPath);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Core::Result writeCreateOrAppendFileData(
        ::Core::PathView            path,
        uint64                      offset,
        uint64                      numBytesToWrite,
        ::std::vector<uchar> const& buffer,
        ::brstd::source_location    sourceLocation
    );
#endif

    MCNAPI static ::Core::Result writeCreateOrAppendFileData(
        ::Core::PathView         path,
        uint64                   offset,
        uint64                   numBytesToWrite,
        uchar const*             buffer,
        ::brstd::source_location sourceLocation
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core
