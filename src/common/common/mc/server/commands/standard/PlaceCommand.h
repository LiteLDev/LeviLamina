#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/server/commands/Command.h"
#endif
#include "mc/server/commands/CommandFilePath.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/ServerCommand.h"
#include "mc/world/level/levelgen/v2/LiquidSettings.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BoundingBox;
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class Dimension;
class Experiments;
class HashedString;
class IFeature;
struct BiomeDecorationFeature;
// clang-format on

class PlaceCommand : public ::ServerCommand {
public:
    // PlaceCommand inner types define
    enum class PlaceAction : int {
        Structure   = 0,
        Jigsaw      = 1,
        Feature     = 2,
        FeatureRule = 3,
    };

    using BiomeDecorationFeatureMap = ::std::unordered_map<::HashedString, ::BiomeDecorationFeature>;

    using PlaceResult = ::nonstd::expected<::BoundingBox, ::std::string_view>;

public:
    // member variables
    // NOLINTBEGIN
    ::PlaceCommand::PlaceAction    mPlaceAction;
    ::CommandFilePath              mPool;
    ::std::string                  mTarget;
    int                            mMaxDepth;
    ::CommandPosition              mPosition;
    ::std::string                  mStructureOrFeatureName;
    ::IFeature const*              mFeature;
    ::br::worldgen::LiquidSettings mLiquidSettings;
    bool                           mPosIsSet;
    bool                           mIgnoreStartHeight;
    bool                           mKeepJigsaws;
    bool                           mIncludeEntities;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~PlaceCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlaceCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::nonstd::expected<::BoundingBox, ::std::string_view> placeJigsaw(
        ::std::string const&           pool,
        ::std::string const&           target,
        schar                          maxDepth,
        ::BlockPos const&              position,
        bool                           keepJigsaws,
        bool                           includeEntities,
        ::Dimension&                   dimension,
        ::br::worldgen::LiquidSettings liquidSettings
    );

    MCNAPI static ::nonstd::expected<::BoundingBox, ::std::string_view> placeStructure(
        ::std::string const&           id,
        ::BlockPos const&              pos,
        ::Dimension&                   dimension,
        bool                           ignoreStartHeight,
        bool                           keepJigsaws,
        bool                           includeEntities,
        ::br::worldgen::LiquidSettings liquidSettings
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void setup(
        ::CommandRegistry&                                                    registry,
        ::std::unordered_map<::HashedString, ::BiomeDecorationFeature> const& biomeDecorationFeatures,
        ::Experiments const&
    );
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
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
