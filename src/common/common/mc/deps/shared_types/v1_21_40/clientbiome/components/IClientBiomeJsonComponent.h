#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_40/clientbiome/components/ClientBiomeComponentVersion.h"

namespace SharedTypes::v1_21_40 {

struct IClientBiomeJsonComponent {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IClientBiomeJsonComponent() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IClientBiomeJsonComponent();
#endif

    virtual ::ClientBiomeComponentVersion getType() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_40
