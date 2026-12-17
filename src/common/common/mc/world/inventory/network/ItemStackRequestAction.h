#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackRequestActionType.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class BlockPalette;
class ItemStackRequestActionCraftBase;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
template <typename T0, typename T1> class BidirectionalUnorderedMap;
// clang-format on

class ItemStackRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackRequestActionType mActionType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackRequestAction();

    virtual ::ItemStackRequestActionCraftBase const* getCraftAction() const;

    virtual int getFilteredStringIndex() const;

    virtual void postLoadItems_DEPRECATEDASKTYLAING(::BlockPalette& blockPalette, bool isClientSide);

    virtual void _write(::BinaryStream& stream) const = 0;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemStackRequestAction(::ItemStackRequestActionType const actionType);

    MCNAPI ::ItemStackRequestActionType getActionType() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestAction(::ItemStackRequestAction const&) = default;

    ItemStackRequestAction(::ItemStackRequestAction&&) = default;

#if !defined(LL_PLAT_A)
    explicit ItemStackRequestAction(::ItemStackRequestActionType const actionType);
#endif

    ::ItemStackRequestAction& operator=(::ItemStackRequestAction const&) = default;

    ::ItemStackRequestAction& operator=(::ItemStackRequestAction&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackRequestAction();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string const getActionTypeName(::ItemStackRequestActionType type);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BidirectionalUnorderedMap<::ItemStackRequestActionType, ::std::string> const& actionTypeMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackRequestActionType const actionType);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ItemStackRequestActionCraftBase const* $getCraftAction() const;

    MCNAPI int $getFilteredStringIndex() const;

    MCNAPI void $postLoadItems_DEPRECATEDASKTYLAING(::BlockPalette& blockPalette, bool isClientSide);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
