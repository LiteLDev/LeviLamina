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
namespace Core::Internal { class FileData; }
// clang-format on

namespace Core {

class ThrottledFile : public ::Core::FileImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnkf785ab;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk5a8a0d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnka5a48b;
    ::ll::UntypedStorage<8, 8>                                        mUnk185bc8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThrottledFile() /*override*/ = default;

    virtual ::Core::PathBuffer<::std::string> _getPath() const /*override*/;

    virtual uint64 _getBlockSize() const /*override*/;

    virtual bool _isOpen() /*override*/;

    virtual ::Core::Result _close() /*override*/;

    virtual ::Core::Result _read(void*, uint64, uint64*) /*override*/;

    virtual ::Core::Result _readExactly(void*, uint64) /*override*/;

    virtual ::Core::Result _skip(uint64) /*override*/;

    virtual ::Core::Result _readAtPosition(uint64, void*, uint64, uint64*) /*override*/;

    virtual ::Core::Result _getPosition(uint64*) /*override*/;

    virtual ::Core::Result _setPosition(uint64) /*override*/;

    virtual ::Core::Result _write(void const*, uint64) /*override*/;

    virtual ::Core::Result _flush() /*override*/;

    virtual ::Core::Result _getSize(uint64*) /*override*/;

    virtual ::Core::Result _getRemainingSize(uint64*) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThrottledFile(
        ::Core::FileSystemImpl*,
        ::Core::PathView,
        ::std::shared_ptr<::Core::Internal::FileData>,
        ::Core::FileOpenMode,
        ::std::function<void(::std::function<void()> const&)>
    );

    ThrottledFile(::Core::ThrottledFile const&) = default;

    ::Core::ThrottledFile& operator=(::Core::ThrottledFile const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThrottledFile();
    // NOLINTEND
};

} // namespace Core
