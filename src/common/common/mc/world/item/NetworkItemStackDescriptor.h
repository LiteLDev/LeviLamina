#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/ItemDescriptor.h"
#include "mc/world/item/ItemDescriptorCount.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
#endif
#if !defined(LL_PLAT_A)
class BlockPalette;
#endif
class ItemStack;
class ItemStackDescriptor;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if defined(LL_PLAT_A)
struct ItemStackNetIdTag;
#endif
// clang-format on

class NetworkItemStackDescriptor : public ::ItemDescriptorCount {
public:
    // member variables
    // NOLINTBEGIN
    bool                    mIncludeNetIds;
    ::ItemStackNetIdVariant mNetIdVariant;
    uint                    mBlockRuntimeId;
    ::std::string           mUserDataBuffer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkItemStackDescriptor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit NetworkItemStackDescriptor(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI explicit NetworkItemStackDescriptor(::ItemStackDescriptor const& descriptor);
#endif

#if !defined(LL_PLAT_A)
    MCAPI NetworkItemStackDescriptor(::NetworkItemStackDescriptor const&);

    MCAPI ::ItemStack getItemStack(::BlockPalette const& blockPalette) const;
#endif

    MCNAPI bool operator==(::NetworkItemStackDescriptor const& rhs) const;

    MCNAPI ::Bedrock::Result<void> read(::ReadOnlyBinaryStream& stream);

#if defined(LL_PLAT_A)
    MCNAPI void setIncludeNetIds(bool includeNetIds) const;

    MCNAPI ::ItemStackNetId const* tryGetServerNetId() const;

    MCNAPI void write(::BinaryStream& stream) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkItemStackDescriptor() = default;

#if !defined(LL_PLAT_A)
    explicit NetworkItemStackDescriptor(::ItemStackDescriptor const& descriptor);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkItemStackDescriptor& operator=(NetworkItemStackDescriptor const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackDescriptor const& descriptor);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::NetworkItemStackDescriptor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
