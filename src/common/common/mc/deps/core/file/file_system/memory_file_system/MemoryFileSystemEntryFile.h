#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileType.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/file/file_system/memory_file_system/MemoryFileSystemEntry.h"

// auto generated forward declare list
// clang-format off
namespace Core { class MemoryFileSystemEntryDir; }
namespace Core { class PathView; }
// clang-format on

namespace Core {

class MemoryFileSystemEntryFile : public ::Core::MemoryFileSystemEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk8b82ee;
    ::ll::UntypedStorage<8, 24> mUnkadda3e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canRemove() const /*override*/;

    virtual uint64 getSize() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryFileSystemEntryFile(::Core::MemoryFileSystemEntryDir*, ::Core::PathView, ::std::function<int64()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryFileSystemEntryFile& operator=(MemoryFileSystemEntryFile const&);
    MemoryFileSystemEntryFile();
    MemoryFileSystemEntryFile(MemoryFileSystemEntryFile const&);
    // NOLINTEND
};

} // namespace Core
