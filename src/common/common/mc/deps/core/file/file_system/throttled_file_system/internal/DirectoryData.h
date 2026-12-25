#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::Internal {

class DirectoryData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk3e4712;
    ::ll::UntypedStorage<8, 8>                                        mUnk4dd4bf;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk50d125;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DirectoryData(::std::function<void()>, int64);

    ~DirectoryData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DirectoryData& operator=(DirectoryData const&);
    DirectoryData();
    // NOLINTEND
};

} // namespace Core::Internal
