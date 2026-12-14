#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct IItemComponentLegacyFactoryData {
public:
    // IItemComponentLegacyFactoryData inner types declare
    // clang-format off
    struct Components;
    // clang-format on

    // IItemComponentLegacyFactoryData inner types define
    struct Components {
    public:
        // Components inner types define
#if !defined(LL_PLAT_A)
        using CerealDefaultValueOptOut = void;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::std::map<::std::string, ::std::shared_ptr<::IItemComponentLegacyFactoryData>> mMap;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IItemComponentLegacyFactoryData() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IItemComponentLegacyFactoryData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
