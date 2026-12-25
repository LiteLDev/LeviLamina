#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class PropertyGroup;
// clang-format on

class PropertyGroupManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::PropertyGroup const>> mPropertyGroups;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyGroupManager();
#endif

    MCNAPI ~PropertyGroupManager();

    MCNAPI ::CompoundTag getActorPropertyDataTag(::HashedString const& actorCanonicalName) const;

#if !defined(LL_PLAT_S)
    MCNAPI void ingestActorPropertyDataTag(::CompoundTag const& propertyData);
#endif

    MCNAPI void registerGroup(::HashedString const& id, ::std::shared_ptr<::PropertyGroup const> group);

    MCNAPI void tryInitPropertiesOnActor(::Actor& actor) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PropertyGroupManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
