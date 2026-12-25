#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockSupportType.h"
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BaseGameVersion;
class Block;
class BlockActor;
class BlockPos;
class BlockSource;
class GetCollisionShapeInterface;
class IConstBlockSource;
class ItemInstance;
#if defined(LL_PLAT_A)
class Level;
#endif
class Material;
namespace BlockEvents { class BlockEntityFallOnEvent; }
template <typename T0> class optional_ref;
// clang-format on

class PowderSnowBlock : public ::BlockType {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual bool breaksFallingBlocks(::Block const& block, ::BaseGameVersion version) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool breaksFallingBlocks(::Block const& block, ::BaseGameVersion const version) const /*override*/;
#endif

    virtual ::AABB getCollisionShape(
        ::Block const& block,
        ::IConstBlockSource const&,
        ::BlockPos const&                                  pos,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const /*override*/;

    virtual bool causesFreezeEffect() const /*override*/;

    virtual ::ItemInstance asItemInstance(::Block const&, ::BlockActor const*) const /*override*/;

    virtual bool canProvideSupport(::Block const&, uchar, ::BlockSupportType) const /*override*/;

    virtual bool isLavaBlocking() const /*override*/;

    virtual ~PowderSnowBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PowderSnowBlock(::std::string const& nameId, int id, ::Material const& material);

    MCNAPI void onFallOn(::BlockEvents::BlockEntityFallOnEvent& eventData) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PowderSnowBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canWalkOnTop(::GetCollisionShapeInterface const& actor);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void clearFire(::BlockSource& region, ::BlockPos const& pos, ::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI static void spawnPowderSnowParticles(::Level& level, ::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& nameId, int id, ::Material const& material);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool $breaksFallingBlocks(::Block const& block, ::BaseGameVersion version) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $breaksFallingBlocks(::Block const& block, ::BaseGameVersion const version) const;
#endif

    MCNAPI ::AABB $getCollisionShape(
        ::Block const& block,
        ::IConstBlockSource const&,
        ::BlockPos const&                                  pos,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    MCNAPI bool $causesFreezeEffect() const;

    MCNAPI ::ItemInstance $asItemInstance(::Block const&, ::BlockActor const*) const;

    MCNAPI bool $canProvideSupport(::Block const&, uchar, ::BlockSupportType) const;

    MCNAPI bool $isLavaBlocking() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
