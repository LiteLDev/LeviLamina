#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/BlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
namespace cereal { struct ReflectionCtx; }
// clang-format on

template <typename T0>
class NetworkedBlockComponentDescription : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<T0>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::CompoundTag buildUnboundDataNetworkTag() const;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual void initializeUnboundDataFromNetwork(::CompoundTag const& tag);

    virtual void initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::CompoundTag $buildUnboundDataNetworkTag() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void $initializeUnboundDataFromNetwork(::CompoundTag const& tag);

    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};
