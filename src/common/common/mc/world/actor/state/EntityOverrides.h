#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

class EntityOverrides {
public:
    // EntityOverrides inner types declare
    // clang-format off
    struct PropertiesContainer;
    // clang-format on

    // EntityOverrides inner types define
    struct PropertiesContainer {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<uint, ::std::variant<int, float>> mProperties;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ActorUniqueID, ::EntityOverrides::PropertiesContainer> mOverrides;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EntityOverrides();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void clear(::ActorUniqueID entity);

    MCNAPI void remove(::ActorUniqueID entity, uint propertyIndex);

    MCNAPI void set(::ActorUniqueID entity, uint propertyIndex, ::std::variant<::std::monostate, int, float> value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityOverrides() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
