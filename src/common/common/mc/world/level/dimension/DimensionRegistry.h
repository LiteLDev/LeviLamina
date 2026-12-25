#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/level/dimension/DimensionIdType.h"

// auto generated forward declare list
// clang-format off
class Dimension;
// clang-format on

class DimensionRegistry : public ::Bedrock::EnableNonOwnerReferences {
public:
    // DimensionRegistry inner types define
    using size_type = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::DimensionIdType, ::OwnerPtr<::Dimension>> mDimensions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DimensionRegistry() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DimensionRegistry();

    MCNAPI void forEachDimension(::std::function<bool(::Dimension const&)> callback) const;

    MCNAPI void forEachDimension(::std::function<bool(::Dimension&)> callback);

    MCNAPI ::WeakRef<::Dimension> getDimensionAtIndex(uint const index) const;

    MCNAPI uint64 getNumDimensions() const;

    MCNAPI bool isEmpty() const;

    MCNAPI ::WeakRef<::Dimension> lookupById(::DimensionIdType id) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakRef<::Dimension> registerDimension(
        ::DimensionIdType       id,
        ::OwnerPtr<::Dimension> dimension
    );

#if defined(LL_PLAT_A)
    MCNAPI void shutdown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DimensionRegistry() = default;
#endif

    DimensionRegistry(::DimensionRegistry const&) = default;

    ::DimensionRegistry& operator=(::DimensionRegistry const&) = default;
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
