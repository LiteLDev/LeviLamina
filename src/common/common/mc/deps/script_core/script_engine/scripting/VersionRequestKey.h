#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Scripting {

struct VersionRequestKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkc9afbe;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk51b1f9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VersionRequestKey(::mce::UUID, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VersionRequestKey& operator=(VersionRequestKey const&);
    VersionRequestKey();
    // NOLINTEND
};

} // namespace Scripting
