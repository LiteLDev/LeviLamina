#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> class typeid_t; }
// clang-format on

class IAppConfigData {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IAppConfigData() = default;

    virtual ::Bedrock::typeid_t<::IAppConfigData> getType() const = 0;
    // NOLINTEND
};
