#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiler::details { struct Category; }
// clang-format on

namespace Core::Profile {

class ProfileCategory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk985a59;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk602d7c;
    ::ll::UntypedStorage<4, 4>                     mUnk3be41f;
    ::ll::UntypedStorage<1, 1>                     mUnk206f67;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setEnabledFlags(uchar flags);

    MCNAPI void setEnabledFlagsToGlobalDefault();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProfileCategory(::Bedrock::Profiler::details::Category const&, ::std::string_view, uint);

    ProfileCategory(::Bedrock::Profiler::details::Category const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProfileCategory& operator=(ProfileCategory const&);
    ProfileCategory();
    // NOLINTEND
};

} // namespace Core::Profile
