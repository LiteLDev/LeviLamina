#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/biome/OceanTempCategory.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/LegacyStructureSettings.h"
#include "mc/world/level/levelgen/structure/Projection.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"
#include "mc/world/level/levelgen/structure/StructurePieceType.h"
#include "mc/world/level/levelgen/structure/TemplateStructurePiece.h"
#include "mc/world/level/levelgen/structure/structurepools/IStructurePoolBlockPredicate.h"
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolBlockRule.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Random;
class StructureManager;
struct OceanRuinConfiguration;
// clang-format on

class OceanRuinPieces {
public:
    // OceanRuinPieces inner types declare
    // clang-format off
    class OceanRuinPiece;
    // clang-format on

    // OceanRuinPieces inner types define
    class OceanRuinPiece : public ::TemplateStructurePiece {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::NotNullNonOwnerPtr<::StructureManager> mStructureManager;
        ::std::string                                     mTemplateName;
        ::OceanTempCategory                               mBiomeType;
        float                                             mIntegrity;
        bool                                              mIsLarge;
        ::Rotation                                        mRotation;
        ::BlockPos                                        mPosition;
        ::std::unique_ptr<
            ::std::vector<::std::unique_ptr<::StructurePoolBlockRule, ::std::default_delete<::StructurePoolBlockRule>>>>
            mPlaceArchySuspiciousBlocks;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::StructurePieceType getType() const /*override*/;

        virtual bool postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

        virtual void _handleDataMarker(
            ::std::string const& markerId,
            ::BlockPos const&    position,
            ::BlockSource&       region,
            ::Random&            random,
            ::BoundingBox const& chunkBB
        ) /*override*/;

        virtual ~OceanRuinPiece() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI OceanRuinPiece(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string                                     templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation,
            float                                             integrity,
            bool                                              isLarge,
            ::OceanTempCategory                               type
        );
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit OceanRuinPiece(::Bedrock::NotNullNonOwnerPtr<::StructureManager>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OceanRuinPiece();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string                                     templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation,
            float                                             integrity,
            bool                                              isLarge,
            ::OceanTempCategory                               type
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
        MCNAPI ::StructurePieceType $getType() const;

        LL_PLATVAL_CA(MCAPI, MCNAPI)
        bool $postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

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
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _addPiece(
        ::Bedrock::NotNullNonOwnerPtr<::StructureManager>   structureManager,
        ::BlockPos const&                                   position,
        ::Rotation const&                                   rotation,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        ::OceanRuinConfiguration const&                     configuration,
        bool                                                isLarge,
        float                                               baseIntegrity
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _addPiece(
        ::Bedrock::NotNullNonOwnerPtr<::StructureManager>   structureManager,
        ::BlockPos const&                                   position,
        ::Rotation const&                                   rotation,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        ::OceanRuinConfiguration const&                     configuration,
        bool const                                          isLarge,
        float const                                         baseIntegrity
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> bigRuinsBrick();

    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> bigRuinsCracked();

    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> bigRuinsMossy();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> bigWarmRuins();
#endif

    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> ruinsBrick();

    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> ruinsCracked();

    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> ruinsMossy();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::std::string_view[]> warmRuins();
#endif
    // NOLINTEND
};
