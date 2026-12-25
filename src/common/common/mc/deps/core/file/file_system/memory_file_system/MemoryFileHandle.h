#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/FileImpl.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileOpenMode; }
namespace Core { class MemoryFileSystem; }
namespace Core { class MemoryFileSystemEntryFile; }
namespace Core { class Result; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Core {

class MemoryFileHandle : public ::Core::FileImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk196e73;
    ::ll::UntypedStorage<8, 8> mUnk8416e1;
    ::ll::UntypedStorage<1, 2> mUnkb43f99;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MemoryFileHandle() /*override*/ = default;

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
    MemoryFileHandle(::Core::MemoryFileSystem*, ::Core::MemoryFileSystemEntryFile*, ::Core::FileOpenMode, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryFileHandle& operator=(MemoryFileHandle const&);
    MemoryFileHandle();
    MemoryFileHandle(MemoryFileHandle const&);
    // NOLINTEND
};

} // namespace Core
