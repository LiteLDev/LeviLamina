#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"

// auto generated forward declare list
// clang-format off
namespace Puv::internal { struct PathElement; }
// clang-format on

namespace Puv::internal {

struct PathSwapper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk855116;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk92c2b6;
    ::ll::UntypedStorage<1, 1>                     mUnkb0d597;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PathSwapper();

    MCNAPI void swap(::Bedrock::small_vector<::Puv::internal::PathElement, 1> temp);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PathSwapper(::Bedrock::small_vector<::Puv::internal::PathElement, 1>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PathSwapper& operator=(PathSwapper const&);
    PathSwapper();
    PathSwapper(PathSwapper const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Puv::internal
