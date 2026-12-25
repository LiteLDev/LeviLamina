#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackRequestAction.h"
#include "mc/world/inventory/network/ItemStackRequestActionType.h"
#include "mc/world/inventory/network/ItemStackRequestSlotInfo.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ItemStackRequestActionTransferBase : public ::ItemStackRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    bool                       mIsDstSerialized;
    bool                       mIsAmountSerialized;
    uchar                      mAmount;
    ::ItemStackRequestSlotInfo mSrc;
    ::ItemStackRequestSlotInfo mDst;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _write(::BinaryStream& stream) const /*override*/;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) /*override*/;

    virtual ~ItemStackRequestActionTransferBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uchar getAmount() const;

    MCNAPI ::ItemStackRequestSlotInfo const& getDst() const;

    MCNAPI ::ItemStackRequestSlotInfo const& getSrc() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackRequestActionTransferBase(::ItemStackRequestActionType, bool, bool);
#endif

#if defined(LL_PLAT_A)
    ItemStackRequestActionTransferBase(::ItemStackRequestActionType const, bool const, bool const);
#endif

#if !defined(LL_PLAT_A)
    ItemStackRequestActionTransferBase(
        ::ItemStackRequestActionType,
        uchar,
        ::ItemStackRequestSlotInfo const&,
        ::ItemStackRequestSlotInfo const&,
        bool,
        bool
    );
#endif

#if defined(LL_PLAT_A)
    ItemStackRequestActionTransferBase(
        ::ItemStackRequestActionType const,
        uchar,
        ::ItemStackRequestSlotInfo const&,
        ::ItemStackRequestSlotInfo const&,
        bool const,
        bool const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackRequestActionTransferBase();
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
    MCNAPI void $_write(::BinaryStream& stream) const;

    MCNAPI ::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
