#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Detail {

template <bool T0>
class CheckSingleConsumer {};

template <>
class CheckSingleConsumer<0> {};

} // namespace Bedrock::Detail
