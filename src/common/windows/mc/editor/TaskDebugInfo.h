#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiler::details { struct PredeclaredAnnotation; }
// clang-format on

namespace Editor::Coroutine {

struct TaskDebugInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1f5bc2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TaskDebugInfo() = default;

    explicit TaskDebugInfo(::Bedrock::Profiler::details::PredeclaredAnnotation const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskDebugInfo& operator=(TaskDebugInfo const&);
    // NOLINTEND
};

} // namespace Editor::Coroutine
