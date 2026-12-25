#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct CoroutineStatus; }
// clang-format on

namespace Editor::detail {

template <typename T0>
struct YieldBase {};

template <>
struct YieldBase<::Editor::CoroutineStatus> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk67f93c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::suspend_always yield_value(::Editor::CoroutineStatus value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    YieldBase& operator=(YieldBase const&);
    YieldBase();
    // NOLINTEND
};

} // namespace Editor::detail
