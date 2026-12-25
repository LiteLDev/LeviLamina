#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/IScreenCapabilities.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> class typeid_t; }
// clang-format on

template <typename T0>
class TypedScreenCapabilities : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};
