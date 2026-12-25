#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/profiler/ProfileCategory.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiler::details { struct Category; }
// clang-format on

namespace Core::Profile {

class ProfileGroup : public ::Core::Profile::ProfileCategory {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName_Legacy() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProfileGroup(::Bedrock::Profiler::details::Category const&, ::std::string_view, uint);

    ProfileGroup(::Bedrock::Profiler::details::Category const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProfileGroup();
    // NOLINTEND
};

} // namespace Core::Profile
