#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/InstancedThreadLocalBase.h"
#include "mc/platform/threading/TlsSlot.h"

namespace Bedrock::Threading {

template <typename T0>
class InstancedThreadLocalValue : public ::Bedrock::Threading::InstancedThreadLocalBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::TlsSlot mKey;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InstancedThreadLocalValue() = default;
    // NOLINTEND
};

} // namespace Bedrock::Threading
