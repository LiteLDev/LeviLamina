#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
// clang-format on

class EntityStorageKeyComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mStorageKey;
    ::std::string mLastSerializedActorState;
    bool          mDirtyFromNonSerializedState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EntityStorageKeyComponent(::EntityStorageKeyComponent const&);
#endif

    MCNAPI explicit EntityStorageKeyComponent(::std::string const& storageKey);

    MCNAPI void addAdditionalSaveData(::Actor const& owner, ::CompoundTag& tag) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::EntityStorageKeyComponent& operator=(::EntityStorageKeyComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityStorageKeyComponent() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityStorageKeyComponent& operator=(EntityStorageKeyComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EntityStorageKeyComponent const&);
#endif

    MCNAPI void* $constructor(::std::string const& storageKey);
    // NOLINTEND
};
