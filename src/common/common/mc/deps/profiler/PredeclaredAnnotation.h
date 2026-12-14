#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core::Profile { class AnnotationToken; }
// clang-format on

namespace Bedrock::Profiler::details {

struct PredeclaredAnnotation : public ::ll::IndirectReturn<PredeclaredAnnotation> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk39e96e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PredeclaredAnnotation();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PredeclaredAnnotation(::std::unique_ptr<::Core::Profile::AnnotationToken>&&);

    PredeclaredAnnotation(::Bedrock::Profiler::details::PredeclaredAnnotation const&) = default;

    PredeclaredAnnotation(::Bedrock::Profiler::details::PredeclaredAnnotation&&) = default;

    ::Bedrock::Profiler::details::PredeclaredAnnotation&
    operator=(::Bedrock::Profiler::details::PredeclaredAnnotation const&) = default;

    ::Bedrock::Profiler::details::PredeclaredAnnotation&
    operator=(::Bedrock::Profiler::details::PredeclaredAnnotation&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PredeclaredAnnotation();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Profiler::details
