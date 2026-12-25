#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileType.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/file/file_system/memory_file_system/MemoryFileSystemEntry.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

namespace Core {

class MemoryFileSystemEntryDir : public ::Core::MemoryFileSystemEntry {
public:
    // MemoryFileSystemEntryDir inner types declare
    // clang-format off
    struct MemoryFileSystemEntryItem;
    // clang-format on

    // MemoryFileSystemEntryDir inner types define
    struct MemoryFileSystemEntryItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk8d6ff9;
        ::ll::UntypedStorage<8, 8> mUnkccaa6d;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MemoryFileSystemEntryItem& operator=(MemoryFileSystemEntryItem const&);
        MemoryFileSystemEntryItem();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk348569;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uint64 getSize() const /*override*/;

    virtual bool canRemove() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryFileSystemEntryDir(::Core::MemoryFileSystemEntryDir*, ::Core::PathView, ::std::function<int64()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryFileSystemEntryDir& operator=(MemoryFileSystemEntryDir const&);
    MemoryFileSystemEntryDir();
    MemoryFileSystemEntryDir(MemoryFileSystemEntryDir const&);
    // NOLINTEND
};

} // namespace Core
