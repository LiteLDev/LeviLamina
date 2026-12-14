#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiler::details { struct StaticProfLabel; }
// clang-format on

namespace Core::Profile {

class CPUProfileTokenMarker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk3778d9;
    ::ll::UntypedStorage<8, 24>                    mUnkb25ad3;
    ::ll::UntypedStorage<4, 4>                     mUnk4d8e01;
    ::ll::UntypedStorage<8, 24>                    mUnk47bb54;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk74fc1a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CPUProfileTokenMarker(char const* group, ::Bedrock::Profiler::details::StaticProfLabel label, uint color);

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::Profile::CPUProfileTokenMarker& operator=(::Core::Profile::CPUProfileTokenMarker&& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CPUProfileTokenMarker() = default;

    CPUProfileTokenMarker(char const*, char const*, uint);

    CPUProfileTokenMarker(::Core::Profile::CPUProfileTokenMarker const&) = default;

    CPUProfileTokenMarker(::Core::Profile::CPUProfileTokenMarker&&) = default;

    ::Core::Profile::CPUProfileTokenMarker& operator=(::Core::Profile::CPUProfileTokenMarker const&) = default;

#if defined(LL_PLAT_A)
    ::Core::Profile::CPUProfileTokenMarker& operator=(::Core::Profile::CPUProfileTokenMarker&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(char const* group, ::Bedrock::Profiler::details::StaticProfLabel label, uint color);
    // NOLINTEND
};

} // namespace Core::Profile
