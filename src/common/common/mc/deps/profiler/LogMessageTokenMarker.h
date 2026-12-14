#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiler::details { struct StaticProfLabel; }
// clang-format on

namespace Core::Profile {

class LogMessageTokenMarker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk467461;
    ::ll::UntypedStorage<4, 4>  mUnkd04cd3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LogMessageTokenMarker() = default;

    LogMessageTokenMarker(::Core::Profile::LogMessageTokenMarker const&) = default;

    LogMessageTokenMarker(::Core::Profile::LogMessageTokenMarker&&) = default;

    LogMessageTokenMarker(::std::nullptr_t, uint);

    LogMessageTokenMarker(::Bedrock::Profiler::details::StaticProfLabel, uint);

    ::Core::Profile::LogMessageTokenMarker& operator=(::Core::Profile::LogMessageTokenMarker const&) = default;

    ::Core::Profile::LogMessageTokenMarker& operator=(::Core::Profile::LogMessageTokenMarker&&) = default;
    // NOLINTEND
};

} // namespace Core::Profile
