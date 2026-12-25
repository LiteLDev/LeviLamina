#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileOpenMode.h"
#include "mc/deps/core/file/file_system/FileImpl.h"
#include "mc/deps/core/file/file_system/memory_file_system/MemoryFileHandle.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct TestMemoryFileSystemData; }
namespace Core { class MemoryFileSystem; }
namespace Core { class MemoryFileSystemEntryFile; }
namespace Core { class Result; }
// clang-format on

namespace Bedrock {

class TestMemoryFileHandle : public ::Core::MemoryFileHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6b589c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Core::Result _write(void const*, uint64) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TestMemoryFileHandle(
        ::std::shared_ptr<::Bedrock::TestMemoryFileSystemData>,
        ::Core::MemoryFileSystem*,
        ::Core::MemoryFileSystemEntryFile*,
        ::Core::FileOpenMode,
        uint64
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestMemoryFileHandle& operator=(TestMemoryFileHandle const&);
    TestMemoryFileHandle();
    TestMemoryFileHandle(TestMemoryFileHandle const&);
    // NOLINTEND
};

} // namespace Bedrock
