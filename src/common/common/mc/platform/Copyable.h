#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/Result.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services { template <typename T0, auto T1> struct Discriminated; }
// clang-format on

namespace Bedrock {

template <typename T0>
class Copyable : public T0 {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Copyable(::Bedrock::Copyable<T0> const&);

    Copyable(::Bedrock::Copyable<T0>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Copyable();
    // NOLINTEND
};

} // namespace Bedrock
