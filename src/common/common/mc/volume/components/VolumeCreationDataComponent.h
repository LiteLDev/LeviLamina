#pragma once

#include "mc/_HeaderOutputPredefine.h"

class VolumeCreationDataComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mJsonIdentifier;
    ::std::string mInstanceName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI VolumeCreationDataComponent(::std::string const& identifier, ::std::string const& name);

    MCNAPI VolumeCreationDataComponent(::VolumeCreationDataComponent const&);

    MCNAPI ::VolumeCreationDataComponent& operator=(::VolumeCreationDataComponent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VolumeCreationDataComponent() = default;

#if !defined(LL_PLAT_C)
    VolumeCreationDataComponent(::std::string const& identifier, ::std::string const& name);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    VolumeCreationDataComponent& operator=(VolumeCreationDataComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::string const& identifier, ::std::string const& name);

    MCNAPI void* $constructor(::VolumeCreationDataComponent const&);
#endif
    // NOLINTEND
};
