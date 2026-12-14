#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/BlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
namespace cereal { struct ReflectionCtx; }
struct BlockConnectionRuleDescription;
struct BlockDestructionParticlesDescription;
struct BlockEmbeddedVisualDescription;
struct BlockFlowerPottableDescription;
struct BlockGeometryDescription;
struct BlockLeashableDescription;
struct BlockPrecipitationInteractionsComponentDescription;
struct BlockRandomOffsetDescription;
struct BlockRedstoneProducerDescription;
struct BlockSoundDescription;
struct BlockSupportDescription;
// clang-format on

template <typename T0>
class NetworkedBlockComponentDescription {};

template <>
class NetworkedBlockComponentDescription<::BlockConnectionRuleDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockConnectionRuleDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockConnectionRuleDescription>;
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

template <>
class NetworkedBlockComponentDescription<::BlockDestructionParticlesDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockDestructionParticlesDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockDestructionParticlesDescription>;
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

template <>
class NetworkedBlockComponentDescription<::BlockEmbeddedVisualDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockEmbeddedVisualDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockEmbeddedVisualDescription>;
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

template <>
class NetworkedBlockComponentDescription<::BlockFlowerPottableDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockFlowerPottableDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockFlowerPottableDescription>;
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

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedBlockComponentDescription<::BlockGeometryDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockGeometryDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockGeometryDescription>;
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

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedBlockComponentDescription<::BlockLeashableDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockLeashableDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockLeashableDescription>;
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

template <>
class NetworkedBlockComponentDescription<::BlockPrecipitationInteractionsComponentDescription>
: public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockPrecipitationInteractionsComponentDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockPrecipitationInteractionsComponentDescription>;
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

template <>
class NetworkedBlockComponentDescription<::BlockRandomOffsetDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockRandomOffsetDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockRandomOffsetDescription>;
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

template <>
class NetworkedBlockComponentDescription<::BlockRedstoneProducerDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockRedstoneProducerDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockRedstoneProducerDescription>;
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

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedBlockComponentDescription<::BlockSoundDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockSoundDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockSoundDescription>;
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

template <>
class NetworkedBlockComponentDescription<::BlockSupportDescription> : public ::BlockComponentDescription {
public:
    // NetworkedBlockComponentDescription<BlockSupportDescription> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedBlockComponentDescription<::BlockSupportDescription>;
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
