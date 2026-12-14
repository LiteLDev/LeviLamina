#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/util/Mirror.h"
#endif
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/LegacyStructureSettings.h"
#include "mc/world/level/levelgen/structure/Projection.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"
#endif
#include "mc/world/level/levelgen/structure/TemplateStructurePiece.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
#if !defined(LL_PLAT_A)
class BoundingBox;
#endif
class Dimension;
class LevelChunk;
class Random;
class StructureManager;
struct ActorDefinitionIdentifier;
// clang-format on

class PillagerOutpostPieces {
public:
    // PillagerOutpostPieces inner types declare
    // clang-format off
    class PillagerOutpostPiece;
    // clang-format on

    // PillagerOutpostPieces inner types define
    class PillagerOutpostPiece : public ::TemplateStructurePiece {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::BlockPos>                         mPillagerPositions;
        ::std::vector<::BlockPos>                         mAllayGroupPositions;
        ::std::vector<::BlockPos>                         mCaptainPositions;
        ::std::vector<::BlockPos>                         mIronGolemPositions;
        ::std::string                                     mTemplateName;
        ::Bedrock::NotNullNonOwnerPtr<::StructureManager> mStructureManager;
        ::BlockPos                                        mPosition;
        float                                             mIntegrity;
        ::Rotation                                        mRotation;
        bool                                              mIsSatellite;
        bool                                              mHeightSet;
        int                                               mMaxNumberOfAllays;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual bool postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

        virtual void
        postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

        virtual void addHardcodedSpawnAreas(::LevelChunk& chunk) const /*override*/;

        virtual void _handleDataMarker(
            ::std::string const& markerId,
            ::BlockPos const&    position,
            ::BlockSource&       region,
            ::Random&            random,
            ::BoundingBox const& chunkBB
        ) /*override*/;

        virtual ~PillagerOutpostPiece() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI PillagerOutpostPiece(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string                                     templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation,
            float                                             integrity,
            bool                                              isSatellite,
            ::Dimension&                                      dimension
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit PillagerOutpostPiece(::Bedrock::NotNullNonOwnerPtr<::StructureManager>);

#if defined(LL_PLAT_A)
        PillagerOutpostPiece(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string                                     templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation,
            float                                             integrity,
            bool                                              isSatellite,
            ::Dimension&                                      dimension
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PillagerOutpostPiece();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void _addMobsFromPositions(
            ::BoundingBox const&               chunkBB,
            ::ActorDefinitionIdentifier const& definition,
            ::BlockSource&                     region,
            ::std::vector<::BlockPos> const&   entityPositions
        );
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string                                     templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation,
            float                                             integrity,
            bool                                              isSatellite,
            ::Dimension&                                      dimension
        );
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
        MCNAPI bool $postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

        MCNAPI void $postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

        MCNAPI void $addHardcodedSpawnAreas(::LevelChunk& chunk) const;

        MCNAPI void $_handleDataMarker(
            ::std::string const& markerId,
            ::BlockPos const&    position,
            ::BlockSource&       region,
            ::Random&            random,
            ::BoundingBox const& chunkBB
        );
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::array<::std::string_view, 7>& MSC_FEATURES();
    // NOLINTEND
};
