#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/legacy/facing/Name.h"
#include "mc/world/level/block/components/NetworkedBlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
class CompoundTag;
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct BlockRedstoneProducerDescription
: public ::NetworkedBlockComponentDescription<::BlockRedstoneProducerDescription> {
public:
    // member variables
    // NOLINTBEGIN
    schar                                                 mPower;
    ::std::optional<::SharedTypes::Facing>                mStronglyPoweredFace;
    ::Bedrock::EnumSet<::Facing::Name, (::Facing::Name)6> mConnectedFaces;
    bool                                                  mIsTransformRelative;
    bool                                                  mAllowPowerUp;
    bool                                                  mAllowPowerDown;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual ::CompoundTag buildUnboundDataNetworkTag() const /*override*/;

    virtual void initializeUnboundDataFromNetwork(::CompoundTag const& tag) /*override*/;

    virtual ~BlockRedstoneProducerDescription() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockRedstoneProducerDescription(
        int                                                   outputPower,
        uchar                                                 stronglyPoweredFace,
        ::Bedrock::EnumSet<::Facing::Name, (::Facing::Name)6> connectedFaces,
        bool                                                  isTransformRelative,
        bool                                                  allowPowerUp,
        bool                                                  allowPowerDown
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockRedstoneProducerDescription() = default;

#if !defined(LL_PLAT_A)
    BlockRedstoneProducerDescription(
        int                                                   outputPower,
        uchar                                                 stronglyPoweredFace,
        ::Bedrock::EnumSet<::Facing::Name, (::Facing::Name)6> connectedFaces,
        bool                                                  isTransformRelative,
        bool                                                  allowPowerUp,
        bool                                                  allowPowerDown
    );
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NameID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        int                                                   outputPower,
        uchar                                                 stronglyPoweredFace,
        ::Bedrock::EnumSet<::Facing::Name, (::Facing::Name)6> connectedFaces,
        bool                                                  isTransformRelative,
        bool                                                  allowPowerUp,
        bool                                                  allowPowerDown
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI ::CompoundTag $buildUnboundDataNetworkTag() const;

    MCNAPI void $initializeUnboundDataFromNetwork(::CompoundTag const& tag);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
