#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/HardwareMemoryTier.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct ImplCtor; }
// clang-format on

#if !defined(LL_PLAT_A)
class HardwareMemoryTierUtil
: public ::Bedrock::ImplBase<::HardwareMemoryTierUtil, ::Bedrock::ImplCtor(::brstd::move_only_function<uint64() const>)>
#else
class HardwareMemoryTierUtil
: public ::Bedrock::ImplBase<::HardwareMemoryTierUtil, ::Bedrock::ImplCtor(::brstd::move_only_function<uint64() const>)>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HardwareMemoryTier getHardwareMemoryTier() const = 0;
    // NOLINTEND
};
