#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/filters/FilterGroup.h"

// auto generated forward declare list
// clang-format off
class IWorldRegistriesProvider;
// clang-format on

class BiomeFilterGroup : public ::FilterGroup {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BiomeFilterGroup() /*override*/;

    virtual ::std::shared_ptr<::FilterGroup> _createSubgroup(::FilterGroup::CollectionType type) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void finalizeParsedValue(::IWorldRegistriesProvider& registries);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BiomeFilterGroup(::FilterGroup::CollectionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeFilterGroup();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::FilterGroup> $_createSubgroup(::FilterGroup::CollectionType type) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
