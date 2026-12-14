#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/item/ItemDescriptor.h"
#endif
#include "mc/world/item/ItemDescriptorCount.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BinaryStream;
#endif
class BlockPalette;
#if !defined(LL_PLAT_A)
class ItemDescriptor;
#endif
class ItemInstance;
class ItemStackDescriptor;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class NetworkItemInstanceDescriptor : public ::ItemDescriptorCount {
public:
    // member variables
    // NOLINTBEGIN
    uint          mBlockRuntimeId;
    ::std::string mUserDataBuffer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~NetworkItemInstanceDescriptor() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~NetworkItemInstanceDescriptor() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NetworkItemInstanceDescriptor(
        ::ItemDescriptor const& descriptor,
        ushort                  stackSize,
        uint                    blockRuntimeId,
        ::std::string           userDataBuffer
    );
#endif

    MCNAPI explicit NetworkItemInstanceDescriptor(::ItemInstance const& item);

#if defined(LL_PLAT_A)
    MCNAPI explicit NetworkItemInstanceDescriptor(::ItemStackDescriptor const& descriptor);

    MCNAPI uint getBlockRuntimeId() const;
#endif

    MCNAPI ::ItemInstance getItemInstance(::BlockPalette const& blockPalette) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getUserDataBuffer() const;

    MCNAPI bool operator==(::NetworkItemInstanceDescriptor const& rhs) const;
#endif

    MCNAPI ::Bedrock::Result<void> read(::ReadOnlyBinaryStream& stream);

#if !defined(LL_PLAT_S)
    MCNAPI void write(::BinaryStream& stream) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkItemInstanceDescriptor() = default;

#if !defined(LL_PLAT_A)
    NetworkItemInstanceDescriptor(
        ::ItemDescriptor const& descriptor,
        ushort                  stackSize,
        uint                    blockRuntimeId,
        ::std::string           userDataBuffer
    );

    explicit NetworkItemInstanceDescriptor(::ItemStackDescriptor const& descriptor);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ItemDescriptor const& descriptor,
        ushort                  stackSize,
        uint                    blockRuntimeId,
        ::std::string           userDataBuffer
    );
#endif

    MCNAPI void* $constructor(::ItemInstance const& item);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackDescriptor const& descriptor);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
