#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/memory_file_system/MemoryFileSystemData.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct TestFileStorageAreaOptions; }
// clang-format on

namespace Bedrock {

struct TestMemoryFileSystemData : public ::Core::MemoryFileSystemData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk65452a;
    ::ll::UntypedStorage<8, 16>                                       mUnk7312c6;
    ::ll::UntypedStorage<4, 8>                                        mUnk92a630;
    ::ll::UntypedStorage<8, 8>                                        mUnk578d57;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk4cb017;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TestMemoryFileSystemData(::Bedrock::TestFileStorageAreaOptions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestMemoryFileSystemData& operator=(TestMemoryFileSystemData const&);
    TestMemoryFileSystemData();
    // NOLINTEND
};

} // namespace Bedrock
