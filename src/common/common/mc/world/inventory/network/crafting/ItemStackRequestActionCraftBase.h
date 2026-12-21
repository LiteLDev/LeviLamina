#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackRequestAction.h"
#include "mc/world/inventory/network/ItemStackRequestActionType.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class BlockPalette;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ItemStackRequestActionCraftBase : public ::ItemStackRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    uchar mNumCrafts;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ItemStackRequestActionCraftBase const* getCraftAction() const /*override*/;

    virtual void postLoadItems_DEPRECATEDASKTYLAING(::BlockPalette& blockPalette, bool isClientSide) /*override*/;

    virtual void _write(::BinaryStream& stream) const = 0;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uchar getNumCrafts() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackRequestActionCraftBase(::ItemStackRequestActionType, uchar);
#endif

#if defined(LL_PLAT_A)
    ItemStackRequestActionCraftBase(::ItemStackRequestActionType const, uchar);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackRequestActionCraftBase();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ItemStackRequestActionCraftBase const* $getCraftAction() const;

    MCNAPI void $postLoadItems_DEPRECATEDASKTYLAING(::BlockPalette& blockPalette, bool isClientSide);
    // NOLINTEND
};
