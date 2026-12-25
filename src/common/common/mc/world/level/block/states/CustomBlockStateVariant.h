#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BidirectionalUnorderedMap.h"
#include "mc/world/level/block/states/BlockState.h"

// auto generated forward declare list
// clang-format off
class ListTag;
class Tag;
// clang-format on

class CustomBlockStateVariant : public ::BlockState {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ListTag>             mEnumValues;
    ::BidirectionalUnorderedMap<int, uint64> mHashIndexMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomBlockStateVariant() /*override*/;

    virtual ::std::unique_ptr<::Tag> _toNBT(int val) const /*override*/;

    virtual ::std::optional<int> _fromNBT(::Tag const& tag) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CustomBlockStateVariant(uint64, ::std::string const&, ::ListTag const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomBlockStateVariant();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::Tag> $_toNBT(int val) const;

    MCNAPI ::std::optional<int> $_fromNBT(::Tag const& tag) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
