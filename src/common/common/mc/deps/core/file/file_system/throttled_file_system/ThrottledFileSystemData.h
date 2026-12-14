#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
// clang-format on

namespace Core {

class ThrottledFileSystemData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnk505c17;
    ::ll::UntypedStorage<8, 8>                                       mUnka458a2;
    ::ll::UntypedStorage<1, 1>                                       mUnk44b7c3;
    ::ll::UntypedStorage<8, 8>                                       mUnkfde410;
    ::ll::UntypedStorage<1, 1>                                       mUnk734119;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk2c2e2c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnk82d31e, mUnk570f5b);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnkb23b70, mUnk11423c);
    ::ll::UntypedStorage<8, 8>                                       mUnk5ee12b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ThrottledFileSystemData(::std::unique_ptr<::TaskGroup>);

    ~ThrottledFileSystemData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThrottledFileSystemData& operator=(ThrottledFileSystemData const&);
    ThrottledFileSystemData();
    // NOLINTEND
};

} // namespace Core
