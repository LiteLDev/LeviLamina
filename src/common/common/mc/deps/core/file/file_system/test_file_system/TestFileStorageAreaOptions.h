#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct TestFileStorageAreaOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk1e9e56;
    ::ll::UntypedStorage<8, 16>                                       mUnk881def;
    ::ll::UntypedStorage<8, 16>                                       mUnk606ce5;
    ::ll::UntypedStorage<4, 8>                                        mUnk99c3f4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk22e38c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf07d67;
    ::ll::UntypedStorage<1, 1>                                        mUnk52c60d;
    ::ll::UntypedStorage<1, 1>                                        mUnkd2fe15;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TestFileStorageAreaOptions() = default;

    explicit TestFileStorageAreaOptions(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestFileStorageAreaOptions& operator=(TestFileStorageAreaOptions const&);
    // NOLINTEND
};

} // namespace Bedrock
