#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/IAppConfigData.h"

// auto generated forward declare list
// clang-format off
class EduConfigDataWrapper;
namespace Bedrock { template <typename T0> class typeid_t; }
// clang-format on

template <typename T0>
class AppConfigData {};

template <>
class AppConfigData<::EduConfigDataWrapper> : public ::IAppConfigData {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::typeid_t<::IAppConfigData> getType() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::typeid_t<::IAppConfigData> $getType() const;
#endif
    // NOLINTEND
};
