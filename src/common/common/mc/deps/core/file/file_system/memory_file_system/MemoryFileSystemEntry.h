#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileType.h"

// auto generated forward declare list
// clang-format off
namespace Core { class MemoryFileSystemEntryDir; }
namespace Core { class PathView; }
// clang-format on

namespace Core {

class MemoryFileSystemEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                        mUnkd80c4b;
    ::ll::UntypedStorage<1, 1>                                        mUnk47bbac;
    ::ll::UntypedStorage<8, 8>                                        mUnk606877;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(8, 152)>                    LL_PLATVAL_CA(mUnk7b90e7, mUnkaf4328);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk89453c;
    ::ll::UntypedStorage<8, 8>                                        mUnka2d20b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkc2530f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MemoryFileSystemEntry() = default;

    virtual bool canRemove() const = 0;

    virtual uint64 getSize() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryFileSystemEntry(
        ::Core::MemoryFileSystemEntryDir*,
        ::Core::FileType,
        ::Core::PathView,
        ::std::function<int64()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryFileSystemEntry& operator=(MemoryFileSystemEntry const&);
    MemoryFileSystemEntry();
    MemoryFileSystemEntry(MemoryFileSystemEntry const&);
    // NOLINTEND
};

} // namespace Core
