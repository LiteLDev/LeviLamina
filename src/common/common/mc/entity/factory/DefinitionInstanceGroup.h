#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IDefinitionInstance;
#endif
// clang-format on

class DefinitionInstanceGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkf9ffcd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void add(::std::shared_ptr<::IDefinitionInstance> const& definition);

    MCNAPI void clear();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void combine(::DefinitionInstanceGroup const& other);

#if defined(LL_PLAT_A)
    MCNAPI bool contains(::DefinitionInstanceGroup const& other) const;

    MCNAPI bool overlaps(::DefinitionInstanceGroup const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void subtract(::DefinitionInstanceGroup const& other);

#if defined(LL_PLAT_A)
    MCNAPI ~DefinitionInstanceGroup();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DefinitionInstanceGroup& operator=(DefinitionInstanceGroup const&);
    DefinitionInstanceGroup();
#endif

#if defined(LL_PLAT_A)
    DefinitionInstanceGroup& operator=(DefinitionInstanceGroup const&);
    DefinitionInstanceGroup();
    DefinitionInstanceGroup(DefinitionInstanceGroup const&);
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
