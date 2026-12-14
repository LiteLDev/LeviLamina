#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/FileImpl.h"
#include "mc/deps/core/string/BasicStackString.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileOpenMode; }
namespace Core { class FileSystem_windows; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { template <typename T0> class PathBuffer; }
struct _iobuf;
// clang-format on

namespace Core {

class File_c_windows : public ::Core::FileImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk37e8e5;
    ::ll::UntypedStorage<8, 32> mUnkb264b8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~File_c_windows() /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getPath() const /*override*/;

    virtual uint64 _getBlockSize() const /*override*/;

    virtual bool _isOpen() /*override*/;

    virtual ::Core::Result _close() /*override*/;

    virtual ::Core::Result _read(void* buf, uint64 numBytes, uint64* pNumBytesRead) /*override*/;

    virtual ::Core::Result _readExactly(void* buf, uint64 numBytes) /*override*/;

    virtual ::Core::Result
    _readAtPosition(uint64 position, void* buf, uint64 numBytes, uint64* pNumBytesRead) /*override*/;

    virtual ::Core::Result _write(void const* buf, uint64 numBytes) /*override*/;

    virtual ::Core::Result _setPosition(uint64 position) /*override*/;

    virtual ::Core::Result _getPosition(uint64* pSizeOut) /*override*/;

    virtual ::Core::Result _skip(uint64 numBytes) /*override*/;

    virtual ::Core::Result _flush() /*override*/;

    virtual ::Core::Result _getSize(uint64* pSizeOut) /*override*/;

    virtual ::Core::Result _getRemainingSize(uint64* pSizeOut) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    File_c_windows(::Core::FileSystem_windows*, ::_iobuf*, ::Core::PathView, ::Core::FileOpenMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    File_c_windows& operator=(File_c_windows const&);
    File_c_windows();
    File_c_windows(File_c_windows const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> getExtendedLengthPath(::Core::PathView path);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Core::PathBuffer<::std::string> $_getPath() const;

    MCNAPI uint64 $_getBlockSize() const;

    MCNAPI bool $_isOpen();

    MCNAPI ::Core::Result $_close();

    MCNAPI ::Core::Result $_read(void* buf, uint64 numBytes, uint64* pNumBytesRead);

    MCNAPI ::Core::Result $_readExactly(void* buf, uint64 numBytes);

    MCNAPI ::Core::Result $_readAtPosition(uint64 position, void* buf, uint64 numBytes, uint64* pNumBytesRead);

    MCNAPI ::Core::Result $_write(void const* buf, uint64 numBytes);

    MCNAPI ::Core::Result $_setPosition(uint64 position);

    MCNAPI ::Core::Result $_getPosition(uint64* pSizeOut);

    MCNAPI ::Core::Result $_skip(uint64 numBytes);

    MCNAPI ::Core::Result $_flush();

    MCNAPI ::Core::Result $_getSize(uint64* pSizeOut);

    MCNAPI ::Core::Result $_getRemainingSize(uint64* pSizeOut);
    // NOLINTEND
};

} // namespace Core
