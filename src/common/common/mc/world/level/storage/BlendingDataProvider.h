#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlendingData;
class ChunkPos;
// clang-format on

class BlendingDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)> mUnkd90875;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk8b2745;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlendingDataProvider(
        ::gsl::final_action<::std::function<void()>>&&,
        ::std::function<::std::pair<bool, ::std::shared_ptr<::BlendingData>>(::ChunkPos const&)>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlendingDataProvider& operator=(BlendingDataProvider const&);
    BlendingDataProvider();
    // NOLINTEND
};
