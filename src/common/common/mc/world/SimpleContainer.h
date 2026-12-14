#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/Container.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
namespace Bedrock::Safety { class RedactableString; }
// clang-format on

class SimpleContainer : public ::Container {
public:
    // member variables
    // NOLINTBEGIN
    int                        mSize;
    ::std::vector<::ItemStack> mItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ItemStack const& getItem(int slot) const /*override*/;

    virtual void setItem(int slot, ::ItemStack const& item) /*override*/;

    virtual int getContainerSize() const /*override*/;

    virtual int getMaxStackSize() const /*override*/;

    virtual void startOpen(::Actor&) /*override*/;

    virtual void stopOpen(::Actor& actor) /*override*/;

    virtual void serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    ) /*override*/;

    virtual ~SimpleContainer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SimpleContainer(
        ::Bedrock::Safety::RedactableString const& name,
        bool                                       customName,
        int                                        size,
        ::SharedTypes::Legacy::ContainerType       containerType
    );

    MCNAPI SimpleContainer(
        ::std::string const&                 name,
        bool                                 customName,
        int                                  size,
        ::SharedTypes::Legacy::ContainerType containerType
    );

    MCNAPI void clearContent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SimpleContainer(
        ::Bedrock::Safety::RedactableString const& name,
        bool                                       customName,
        int                                        size,
        ::SharedTypes::Legacy::ContainerType       containerType
    );

    SimpleContainer(
        ::std::string const&                 name,
        bool                                 customName,
        int                                  size,
        ::SharedTypes::Legacy::ContainerType containerType
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleContainer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::Safety::RedactableString const& name,
        bool                                       customName,
        int                                        size,
        ::SharedTypes::Legacy::ContainerType       containerType
    );

    MCNAPI void* $constructor(
        ::std::string const&                 name,
        bool                                 customName,
        int                                  size,
        ::SharedTypes::Legacy::ContainerType containerType
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ItemStack const& $getItem(int slot) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setItem(int slot, ::ItemStack const& item);

    MCNAPI int $getContainerSize() const;

    MCNAPI int $getMaxStackSize() const;

    MCNAPI void $startOpen(::Actor&);

    MCNAPI void $stopOpen(::Actor& actor);

    MCNAPI void $serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
