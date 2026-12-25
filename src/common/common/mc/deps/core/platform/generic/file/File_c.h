#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/FileImpl.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileOpenMode; }
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { template <typename T0> class PathBuffer; }
#if defined(LL_PLAT_A)
struct __sFILE;
#endif
#if !defined(LL_PLAT_A)
struct _iobuf;
#endif
// clang-format on

namespace Core {

class File_c : public ::Core::FileImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     LL_PLATVAL_CA(mUnk4c14e6, mUnk4a7e9f);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7b87d1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~File_c() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~File_c() /*override*/;
#endif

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

    virtual ::Core::Result _getRemainingSize(uint64* pFileSizeOut) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    File_c(::Core::File_c const&) = default;

#if !defined(LL_PLAT_A)
    File_c(::_iobuf*, ::Core::FileSystemImpl*, ::Core::PathView, ::Core::FileOpenMode);
#endif

    ::Core::File_c& operator=(::Core::File_c const&) = default;

#if defined(LL_PLAT_A)
    File_c(::__sFILE*, ::Core::FileSystemImpl*, ::Core::PathView, ::Core::FileOpenMode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    File_c();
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
#if defined(LL_PLAT_A)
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

    MCNAPI ::Core::Result $_getRemainingSize(uint64* pFileSizeOut);
#endif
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
