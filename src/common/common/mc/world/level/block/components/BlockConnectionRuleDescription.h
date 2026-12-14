#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/shared_types/v1_26_20/block/ConnectionType.h"
#include "mc/deps/shared_types/v1_26_20/block/Direction.h"
#include "mc/world/level/block/components/ConnectionID.h"
#include "mc/world/level/block/components/NetworkedBlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
// clang-format on

struct BlockConnectionRuleDescription : public ::NetworkedBlockComponentDescription<::BlockConnectionRuleDescription> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                        mConnectionsFromMask;
    ::SharedTypes::v1_26_20::ConnectionType           mConnectionsFrom;
    ::std::vector<::SharedTypes::v1_26_20::Direction> mEnabledDirections;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~BlockConnectionRuleDescription() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~BlockConnectionRuleDescription() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockConnectionRuleDescription(
        ::Bedrock::EnumSet<::ConnectionID, (::ConnectionID)5> connectionsFromMask,
        ::std::vector<::SharedTypes::v1_26_20::Direction>     enabledDirections
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockConnectionRuleDescription() = default;

#if !defined(LL_PLAT_A)
    BlockConnectionRuleDescription(
        ::Bedrock::EnumSet<::ConnectionID, (::ConnectionID)5> connectionsFromMask,
        ::std::vector<::SharedTypes::v1_26_20::Direction>     enabledDirections
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<
        ::SharedTypes::v1_26_20::ConnectionType,
        ::Bedrock::EnumSet<::ConnectionID, (::ConnectionID)5> const> const& CONNECTION_TO_MASK();

    MCNAPI static ::std::string const& NameID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::EnumSet<::ConnectionID, (::ConnectionID)5> connectionsFromMask,
        ::std::vector<::SharedTypes::v1_26_20::Direction>     enabledDirections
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
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
