#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/LegacyStructureSettings.h"
#include "mc/world/level/levelgen/structure/Projection.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"
#endif
#include "mc/world/level/levelgen/structure/StructurePieceType.h"
#include "mc/world/level/levelgen/structure/TemplateStructurePiece.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
#if !defined(LL_PLAT_A)
class BoundingBox;
#endif
class Random;
class StructureManager;
#if !defined(LL_PLAT_A)
class StructurePiece;
#endif
// clang-format on

class WoodlandMansionPieces {
public:
    // WoodlandMansionPieces inner types declare
    // clang-format off
    class FloorRoomCollection;
    class FirstFloorRoomCollection;
    class MansionPiecePlacer;
    struct PlacementData;
    class SecondFloorRoomCollection;
    class SimpleGrid;
    class MansionGrid;
    class ThirdFloorRoomCollection;
    class WoodlandMansionPiece;
    // clang-format on

    // WoodlandMansionPieces inner types define
    class FloorRoomCollection {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~FloorRoomCollection() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~FloorRoomCollection();
#endif

        virtual ::std::string get1x1(::Random& random) = 0;

        virtual ::std::string get1x1Secret(::Random& random) = 0;

        virtual ::std::string get1x2SideEntrance(::Random& random, bool isStairsRoom) = 0;

        virtual ::std::string get1x2FrontEntrance(::Random& random, bool isStairsRoom) = 0;

        virtual ::std::string get1x2Secret(::Random& random) = 0;

        virtual ::std::string get2x2(::Random& random) = 0;

        virtual ::std::string get2x2Secret(::Random& random) = 0;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class FirstFloorRoomCollection : public ::WoodlandMansionPieces::FloorRoomCollection {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~FirstFloorRoomCollection() /*override*/;

        virtual ::std::string get1x1(::Random& random) /*override*/;

        virtual ::std::string get1x1Secret(::Random& random) /*override*/;

        virtual ::std::string get1x2SideEntrance(::Random& random, bool isStairsRoom) /*override*/;

        virtual ::std::string get1x2FrontEntrance(::Random& random, bool isStairsRoom) /*override*/;

        virtual ::std::string get1x2Secret(::Random& random) /*override*/;

        virtual ::std::string get2x2(::Random& random) /*override*/;

        virtual ::std::string get2x2Secret(::Random& random) /*override*/;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::std::string $get1x1(::Random& random);

        MCNAPI ::std::string $get1x1Secret(::Random& random);

        MCNAPI ::std::string $get1x2SideEntrance(::Random& random, bool isStairsRoom);

        MCNAPI ::std::string $get1x2FrontEntrance(::Random& random, bool isStairsRoom);

        MCNAPI ::std::string $get1x2Secret(::Random& random);

        MCNAPI ::std::string $get2x2(::Random& random);

        MCNAPI ::std::string $get2x2Secret(::Random& random);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class MansionPiecePlacer {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::NotNullNonOwnerPtr<::StructureManager> mStructureManager;
        ::Random&                                         mRandom;
        int                                               mStartX;
        int                                               mStartY;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void _createRoof(
            ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
            ::BlockPos const&                                   roofOrigin,
            ::Rotation                                          rotation,
            ::WoodlandMansionPieces::SimpleGrid&                grid,
            ::WoodlandMansionPieces::SimpleGrid*                aboveGrid
        );

        MCNAPI void _traverseOuterWalls(
            ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
            ::WoodlandMansionPieces::PlacementData&             data,
            ::WoodlandMansionPieces::SimpleGrid&                grid,
            uchar                                               gridDirection,
            int                                                 startX,
            int                                                 startY,
            int                                                 endX,
            int                                                 endY
        );

        MCNAPI void _traverseWallPiece(
            ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
            ::WoodlandMansionPieces::PlacementData&             data
        );

        LL_PLATVAL_CA(MCAPI, MCNAPI)
        void createMansion(
            ::BlockPos const&                                   origin,
            ::Rotation                                          rotation,
            ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
            ::WoodlandMansionPieces::MansionGrid&               mansion
        );
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MansionPiecePlacer(::Bedrock::NotNullNonOwnerPtr<::StructureManager>, ::Random&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MansionPiecePlacer& operator=(MansionPiecePlacer const&);
        MansionPiecePlacer();
        // NOLINTEND
    };

    struct PlacementData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Rotation    mRotation;
        ::BlockPos    mPosition;
        ::std::string mWallType;
        // NOLINTEND
    };

    class SecondFloorRoomCollection : public ::WoodlandMansionPieces::FloorRoomCollection {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~SecondFloorRoomCollection() /*override*/;

        virtual ::std::string get1x1(::Random& random) /*override*/;

        virtual ::std::string get1x1Secret(::Random& random) /*override*/;

        virtual ::std::string get1x2SideEntrance(::Random& random, bool isStairsRoom) /*override*/;

        virtual ::std::string get1x2FrontEntrance(::Random& random, bool isStairsRoom) /*override*/;

        virtual ::std::string get1x2Secret(::Random& random) /*override*/;

        virtual ::std::string get2x2(::Random& random) /*override*/;

        virtual ::std::string get2x2Secret(::Random& random) /*override*/;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::std::string $get1x1(::Random& random);

        MCNAPI ::std::string $get1x1Secret(::Random& random);

        MCNAPI ::std::string $get1x2SideEntrance(::Random& random, bool isStairsRoom);

        MCNAPI ::std::string $get1x2FrontEntrance(::Random& random, bool isStairsRoom);

        MCNAPI ::std::string $get1x2Secret(::Random& random);

        MCNAPI ::std::string $get2x2(::Random& random);

        MCNAPI ::std::string $get2x2Secret(::Random& random);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class SimpleGrid {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::vector<int>> mGrid;
        int                               mWidth;
        int                               mHeight;
        int                               mValueIfOutside;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool edgesTo(int x, int y, int ifValue);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SimpleGrid(int, int, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SimpleGrid();
        // NOLINTEND
    };

    class MansionGrid {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::WoodlandMansionPieces::SimpleGrid>                mBaseGrid;
        ::std::unique_ptr<::WoodlandMansionPieces::SimpleGrid>                mThirdFloorGrid;
        ::std::vector<::std::unique_ptr<::WoodlandMansionPieces::SimpleGrid>> mFloorRooms;
        int                                                                   mEntranceX;
        int                                                                   mEntranceY;
        ::Random&                                                             mRandom;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void
        _identifyRooms(::WoodlandMansionPieces::SimpleGrid& fromGrid, ::WoodlandMansionPieces::SimpleGrid& roomGrid);

        MCNAPI void
        _recursiveCorridor(::WoodlandMansionPieces::SimpleGrid& grid, int x, int y, uchar heading, int depth);

        MCNAPI uchar get1x2RoomDirection(
            ::WoodlandMansionPieces::SimpleGrid const& grid,
            int                                        x,
            int                                        y,
            int                                        floorNum,
            int                                        roomId
        ) const;

#if defined(LL_PLAT_A)
        MCNAPI ~MansionGrid();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit MansionGrid(::Random&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MansionGrid& operator=(MansionGrid const&);
        MansionGrid();
#endif

#if defined(LL_PLAT_A)
        MansionGrid& operator=(MansionGrid const&);
        MansionGrid();
        MansionGrid(MansionGrid const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static bool _cleanEdges(::WoodlandMansionPieces::SimpleGrid& grid);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class ThirdFloorRoomCollection : public ::WoodlandMansionPieces::SecondFloorRoomCollection {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ThirdFloorRoomCollection() /*override*/ = default;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class WoodlandMansionPiece : public ::TemplateStructurePiece {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::NotNullNonOwnerPtr<::StructureManager> mStructureManager;
        ::std::string                                     mTemplateName;
        ::Rotation                                        mRotation;
        ::Mirror                                          mMirror;
        ::BlockPos                                        mPosition;
        ::std::vector<::BlockPos>                         mVindicatorPositions;
        ::std::vector<::BlockPos>                         mEvokerPositions;
        ::std::vector<::BlockPos>                         mAllayGroupPositions;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::StructurePieceType getType() const /*override*/;

        virtual void
        postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

        virtual void _handleDataMarker(
            ::std::string const& markerId,
            ::BlockPos const&    position,
            ::BlockSource&       region,
            ::Random&            random,
            ::BoundingBox const& chunkBB
        ) /*override*/;

        virtual ~WoodlandMansionPiece() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI WoodlandMansionPiece(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string const&                              templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation
        );

        MCNAPI WoodlandMansionPiece(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string const&                              templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation,
            ::Mirror                                          mirror
        );
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit WoodlandMansionPiece(::Bedrock::NotNullNonOwnerPtr<::StructureManager>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WoodlandMansionPiece();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string const&                              templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation
        );

        MCNAPI void* $constructor(
            ::Bedrock::NotNullNonOwnerPtr<::StructureManager> structureManager,
            ::std::string const&                              templateName,
            ::BlockPos const&                                 origin,
            ::Rotation                                        rotation,
            ::Mirror                                          mirror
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

        MCNAPI void $postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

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
};
