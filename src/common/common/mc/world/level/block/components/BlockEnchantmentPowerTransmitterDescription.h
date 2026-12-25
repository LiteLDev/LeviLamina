#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/BlockComponentDescription.h"

struct BlockEnchantmentPowerTransmitterDescription : public ::BlockComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    bool mEnabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponent(::BlockComponentDescription::InitializationContext& context) const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentDescription::InitializationContext& context) const
        /*override*/;

    virtual ~BlockEnchantmentPowerTransmitterDescription() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockEnchantmentPowerTransmitterDescription(bool enabled, bool initializedFromCode);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockEnchantmentPowerTransmitterDescription(bool enabled, bool initializedFromCode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockEnchantmentPowerTransmitterDescription();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& NameID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool enabled, bool initializedFromCode);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $initializeComponent(::BlockComponentDescription::InitializationContext& context) const;

    MCNAPI void $initializeComponentFromCode(::BlockComponentDescription::InitializationContext& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
