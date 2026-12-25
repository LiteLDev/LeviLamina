#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/level/block/BannerBlockType.h"
#include "mc/world/level/block/actor/BlockActor.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"
#include "mc/world/level/block/actor/component/IVanillaMainBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaRenderBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaTickBlockActorComponent.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class BlockActorDataPacket;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class ILevel;
class ItemStack;
class ItemStackBase;
class SaveContext;
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
// clang-format on

class BannerBlockActor : public ::VanillaBlockActor {
public:
    // member variables
    // NOLINTBEGIN
    bool                 mDirtyBounds;
    uchar                mBaseColor;
    ::std::vector<uchar> mPatterns;
    ::std::vector<uchar> mColors;
    ::BannerBlockType    mBannerType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPlace(::BlockSource& region) /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource&) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;

    virtual ~BannerBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BannerBlockActor(::BlockPos const& pos);

    MCNAPI ::BannerBlockType getBannerType() const;

    MCNAPI ::mce::Color getBaseColor() const;

    MCNAPI uchar getBaseColorInt() const;

    MCNAPI ::mce::Color getColor(int index) const;

    MCNAPI uchar getPattern(int index) const;

    MCNAPI int getPatternCount() const;
#endif

    MCNAPI void setItemValues(::ItemStackBase const& instance);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BannerBlockActor(::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BannerBlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::BannerBlockType getBannerType(::CompoundTag const* tag);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int getBaseColor(::ItemStack const& item);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string getColors(::CompoundTag const* tag);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static int getPatternCount(::CompoundTag const* tagElement);

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string getPatterns(::CompoundTag const* tag);
#endif

    MCNAPI static bool isDefaultBanner(::ItemStackBase const& instance);

    MCNAPI static void removeLastPattern(::ItemStack& instance);

#if defined(LL_PLAT_C)
    MCNAPI static void setBannerDetails(
        ::ItemStack&         instance,
        int                  customColor,
        ::std::string const& patterns,
        ::std::string const& colors,
        ::BannerBlockType    bannerType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void setBannerDetails(
        ::ItemStack&            instance,
        int                     customColor,
        ::std::string const&    patterns,
        ::std::string const&    colors,
        ::BannerBlockType const bannerType
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& TAG_BASE_COLOR();

    MCNAPI static ::std::string const& TAG_COLOR();

    MCNAPI static ::std::string const& TAG_PATTERN();

    MCNAPI static ::std::string const& TAG_PATTERNS();

    MCNAPI static ::std::string const& TAG_TYPE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onPlace(::BlockSource& region);

    MCNAPI void $tick(::BlockSource& region);

    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource&);

    MCNAPI void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBlockActor();
#endif

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
