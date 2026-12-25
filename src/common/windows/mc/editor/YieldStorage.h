#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct CoroutineStatus; }
// clang-format on

namespace Editor::detail {

template <typename T0>
struct YieldStorage {};

template <>
struct YieldStorage<::Editor::CoroutineStatus> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk4e3b73;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void store(::Editor::CoroutineStatus v);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    YieldStorage& operator=(YieldStorage const&);
    YieldStorage();
    // NOLINTEND
};

} // namespace Editor::detail
