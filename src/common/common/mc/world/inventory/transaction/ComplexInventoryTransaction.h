#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/transaction/InventoryTransaction.h"
#include "mc/world/inventory/transaction/InventoryTransactionError.h"

// auto generated forward declare list
// clang-format off
class BlockPalette;
class EntityContext;
class Player;
#if defined(LL_PLAT_A)
struct DepenetrationComponent;
#endif
template <typename T0, typename T1> class BidirectionalUnorderedMap;
// clang-format on

class ComplexInventoryTransaction {
public:
    // ComplexInventoryTransaction inner types define
    enum class Type : uint {
        NormalTransaction          = 0,
        InventoryMismatch          = 1,
        ItemUseTransaction         = 2,
        ItemUseOnEntityTransaction = 3,
        ItemReleaseTransaction     = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ComplexInventoryTransaction::Type mType;
    ::InventoryTransaction              mTransaction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ComplexInventoryTransaction();

    virtual void postLoadItems(::BlockPalette& blockPalette, bool isClientSide);

    virtual ::InventoryTransactionError handle(::Player& player, bool isSenderAuthority) const;

    virtual void onTransactionError(::Player& player, ::InventoryTransactionError error) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ComplexInventoryTransaction() = default;

    explicit ComplexInventoryTransaction(::ComplexInventoryTransaction::Type);

    ComplexInventoryTransaction(::ComplexInventoryTransaction::Type, ::InventoryTransaction const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _setDepenetrationOverride(::EntityContext& entity);

#if defined(LL_PLAT_A)
    MCNAPI static void _setDepenetrationOverride(::DepenetrationComponent& depenetration);

    MCNAPI static ::std::unique_ptr<::ComplexInventoryTransaction> fromType(::ComplexInventoryTransaction::Type type);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unique_ptr<::ComplexInventoryTransaction> fromType(
        ::ComplexInventoryTransaction::Type type,
        ::InventoryTransaction const&       transaction
    );

    MCNAPI static ::std::string const getTransactionTypeName(::ComplexInventoryTransaction::Type type);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BidirectionalUnorderedMap<::ComplexInventoryTransaction::Type, ::std::string> const&
    transactionTypeMap();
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
    MCNAPI void $postLoadItems(::BlockPalette& blockPalette, bool isClientSide);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InventoryTransactionError $handle(::Player& player, bool isSenderAuthority) const;

    MCNAPI void $onTransactionError(::Player& player, ::InventoryTransactionError error) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
