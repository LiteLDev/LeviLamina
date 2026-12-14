#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/BasicDirectoryStorageArea.h"
#include "mc/deps/core/file/FileAccessType.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core { class ThrottledFileSystem; }
// clang-format on

namespace Core {

class ThrottledStorageArea : public ::Core::BasicDirectoryStorageArea<::Core::ThrottledFileSystem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdea218;
    ::ll::UntypedStorage<1, 1>  mUnk8fa819;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThrottledStorageArea() /*override*/ = default;

    virtual ::std::unique_ptr<::Core::FileSystemImpl> createTransaction(::Core::FileAccessType) /*override*/;

    virtual void tick() /*override*/;

    virtual void flushImmediately(::Core::PathView flushPath) /*override*/;

    virtual void _onTeardown() /*override*/;

    virtual void _initialize(::Scheduler&, ::WorkerPool&);

    virtual void _finalize();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThrottledStorageArea(::Core::FileAccessType, ::Core::PathView const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThrottledStorageArea& operator=(ThrottledStorageArea const&);
    ThrottledStorageArea();
    ThrottledStorageArea(ThrottledStorageArea const&);
    // NOLINTEND
};

} // namespace Core
