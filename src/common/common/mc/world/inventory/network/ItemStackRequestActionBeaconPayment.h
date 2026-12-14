#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackRequestAction.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ItemStackRequestActionBeaconPayment : public ::ItemStackRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    int mPrimaryEffectId;
    int mSecondaryEffectId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _write(::BinaryStream& stream) const /*override*/;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) /*override*/;

    virtual ~ItemStackRequestActionBeaconPayment() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestActionBeaconPayment(int primaryEffectId, int secondaryEffectId);

    MCNAPI int getPrimaryEffectId() const;

    MCNAPI int getSecondaryEffectId() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestActionBeaconPayment() = default;

#if !defined(LL_PLAT_A)
    ItemStackRequestActionBeaconPayment(int primaryEffectId, int secondaryEffectId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int primaryEffectId, int secondaryEffectId);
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
