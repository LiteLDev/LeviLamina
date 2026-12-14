#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/world/inventory/network/ItemStackRequestAction.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class BlockPalette;
class ItemInstance;
class NetworkItemInstanceDescriptor;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING : public ::ItemStackRequestAction,
                                                                public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    uchar                                          mNumCrafts;
    ::std::vector<::NetworkItemInstanceDescriptor> mCraftResults;
    ::std::vector<::ItemInstance>                  mLoadedCraftResults;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void postLoadItems_DEPRECATEDASKTYLAING(::BlockPalette& blockPalette, bool isClientSide) /*override*/;

    virtual void _write(::BinaryStream& stream) const /*override*/;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) /*override*/;

    virtual ~ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING(::ItemInstance craftResult);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING(::ItemInstance const craftResult);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING(
        ::std::vector<::ItemInstance> const& craftResults,
        uchar                                numCrafts
    );
#endif

    MCNAPI ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING(
        ::std::vector<::NetworkItemInstanceDescriptor> craftResults,
        uchar                                          numCrafts
    );

#if !defined(LL_PLAT_S)
    MCNAPI void _updateCraftResults(::std::vector<::ItemInstance> const& craftResults);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::NetworkItemInstanceDescriptor> const& getCraftResultDescriptors() const;

    MCNAPI uchar getNumCrafts() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING() = default;

#if defined(LL_PLAT_S)
    explicit ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING(::ItemInstance const craftResult);

    ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING(
        ::std::vector<::ItemInstance> const& craftResults,
        uchar                                numCrafts
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ItemInstance craftResult);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemInstance const craftResult);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::vector<::ItemInstance> const& craftResults, uchar numCrafts);
#endif

    MCNAPI void* $constructor(::std::vector<::NetworkItemInstanceDescriptor> craftResults, uchar numCrafts);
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
    MCNAPI void $postLoadItems_DEPRECATEDASKTYLAING(::BlockPalette& blockPalette, bool isClientSide);

    MCNAPI void $_write(::BinaryStream& stream) const;

    MCNAPI ::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForItemStackRequestAction();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
