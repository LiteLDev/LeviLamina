#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/ItemStackRequestAction.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/inventory/network/crafting/ItemStackRequestActionCraft.h"
#include "mc/world/inventory/network/crafting/ItemStackRequestActionCraftBase.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ItemStackRequestActionCraftGrindstone
: public ::ItemStackRequestActionCraft<::ItemStackNetIdVariant, (::ItemStackRequestActionType)16> {
public:
    // member variables
    // NOLINTBEGIN
    int mRepairCost;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _write(::BinaryStream& stream) const /*override*/;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) /*override*/;

    virtual ::ItemStackNetIdVariant const& getRecipeNetId() const /*override*/;

    virtual ~ItemStackRequestActionCraftGrindstone() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestActionCraftGrindstone(::ItemStackNetIdVariant const& netId, int const repairCost);

    MCNAPI ItemStackRequestActionCraftGrindstone(
        ::ItemStackNetIdVariant const& netId,
        uchar const                    numCrafts,
        int const                      repairCost
    );

    MCNAPI int getRepairCost() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestActionCraftGrindstone() = default;

#if !defined(LL_PLAT_A)
    ItemStackRequestActionCraftGrindstone(::ItemStackNetIdVariant const& netId, int const repairCost);

    ItemStackRequestActionCraftGrindstone(
        ::ItemStackNetIdVariant const& netId,
        uchar const                    numCrafts,
        int const                      repairCost
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackNetIdVariant const& netId, int const repairCost);

    MCNAPI void* $constructor(::ItemStackNetIdVariant const& netId, uchar const numCrafts, int const repairCost);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_write(::BinaryStream& stream) const;

    MCNAPI ::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream);

    MCNAPI ::ItemStackNetIdVariant const& $getRecipeNetId() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
