#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> class typeid_t; }
struct BiomeComponentBase;
// clang-format on

class BiomeComponentStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<::Bedrock::typeid_t<void>, ::std::unique_ptr<::BiomeComponentBase>>> mComponentList;
    bool mAllowAddingComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI ~BiomeComponentStorage();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _addingComponentsIsAllowed() const;

    MCNAPI bool _hasComponent(::Bedrock::typeid_t<void> typeId) const;

    MCNAPI void _removeComponent(::Bedrock::typeid_t<void> typeId);

    MCNAPI void finalizeComponents();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
