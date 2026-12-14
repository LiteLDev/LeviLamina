#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/BlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BlockComponentStorage;
class CompoundTag;
class Vec3;
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct BlockCollisionBoxDescription : public ::BlockComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    bool                  mEnabled;
    ::std::vector<::AABB> mBoxes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual void initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ~BlockCollisionBoxDescription() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockCollisionBoxDescription(bool enabled);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI BlockCollisionBoxDescription(::Vec3 const& min, ::Vec3 const& max, bool hasLegacyCoordinates);
#endif

#if defined(LL_PLAT_A)
    MCNAPI BlockCollisionBoxDescription(::Vec3 const& min, ::Vec3 const& max, bool const hasLegacyCoordinates);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockCollisionBoxDescription() = default;

#if !defined(LL_PLAT_A)
    explicit BlockCollisionBoxDescription(bool enabled);
#endif

    explicit BlockCollisionBoxDescription(::AABB const&);

    explicit BlockCollisionBoxDescription(::std::vector<::AABB>);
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
    MCNAPI void* $constructor(bool enabled);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Vec3 const& min, ::Vec3 const& max, bool hasLegacyCoordinates);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Vec3 const& min, ::Vec3 const& max, bool const hasLegacyCoordinates);
#endif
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
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
