#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/SubChunkPos.h"
#include "mc/world/level/dimension/DimensionType.h"

struct SubChunkPacketPayload {
public:
    // SubChunkPacketPayload inner types declare
    // clang-format off
    struct HeightmapData;
    struct SubChunkPosOffset;
    struct SubChunkPacketData;
    // clang-format on

    // SubChunkPacketPayload inner types define
    enum class HeightMapDataType : uchar {
        NoData     = 0,
        HasData    = 1,
        AllTooHigh = 2,
        AllTooLow  = 3,
        AllCopied  = 4,
    };

    enum class SubChunkRequestResult : uchar {
        Undefined             = 0,
        Success               = 1,
        LevelChunkDoesntExist = 2,
        WrongDimension        = 3,
        PlayerDoesntExist     = 4,
        IndexOutOfBounds      = 5,
        SuccessAllAir         = 6,
    };

    using HeightMapArray = ::std::array<::std::array<schar, 16>, 16>;

    struct HeightmapData {
    public:
        // member variables
        // NOLINTBEGIN
        ::SubChunkPacketPayload::HeightMapDataType                 mHeightMapType;
        ::std::optional<::std::array<::std::array<schar, 16>, 16>> mSubchunkHeightMap;
        ::SubChunkPacketPayload::HeightMapDataType                 mRenderHeightMapType;
        ::std::optional<::std::array<::std::array<schar, 16>, 16>> mSubchunkRenderHeightMap;
        // NOLINTEND

    public:
        HeightmapData() {
            mHeightMapType       = HeightMapDataType::NoData;
            mRenderHeightMapType = HeightMapDataType::NoData;
        }
    };

    struct SubChunkPosOffset {
    public:
        // member variables
        // NOLINTBEGIN
        schar mX;
        schar mY;
        schar mZ;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SubChunkPosOffset() = default;

        SubChunkPosOffset(::SubChunkPos const&, ::SubChunkPos const&);
        // NOLINTEND
    };

    struct SubChunkPacketData {
    public:
        // member variables
        // NOLINTBEGIN
        ::SubChunkPacketPayload::SubChunkPosOffset     mSubChunkPosOffset;
        ::SubChunkPacketPayload::SubChunkRequestResult mResult;
        ::std::optional<::std::string>                 mSerializedSubChunk;
        ::SubChunkPacketPayload::HeightmapData         mHeightMapData;
        ::std::optional<uint64>                        mBlobId;
        // NOLINTEND

    public:
        SubChunkPacketData(SubChunkPosOffset const& pos, SubChunkRequestResult requestResult) {
            mSubChunkPosOffset                   = pos;
            mResult                              = requestResult;
            mSerializedSubChunk                  = {};
            mHeightMapData->mHeightMapType       = HeightMapDataType::NoData;
            mHeightMapData->mRenderHeightMapType = HeightMapDataType::NoData;
            mBlobId                              = 0;
        }

        SubChunkPacketData& operator=(SubChunkPacketData const& rhs) {
            mSubChunkPosOffset                   = rhs.mSubChunkPosOffset;
            mSerializedSubChunk                  = rhs.mSerializedSubChunk;
            mResult                              = rhs.mResult;
            mHeightMapData->mHeightMapType       = rhs.mHeightMapData->mHeightMapType;
            mHeightMapData->mRenderHeightMapType = rhs.mHeightMapData->mRenderHeightMapType;
            mBlobId                              = rhs.mBlobId;
            return *this;
        }

        SubChunkPacketData() {
            mSubChunkPosOffset = {
                0,
                0,
                0,
            };
            mResult                              = SubChunkRequestResult::Undefined;
            mSerializedSubChunk                  = {};
            mHeightMapData->mHeightMapType       = HeightMapDataType::NoData;
            mHeightMapData->mRenderHeightMapType = HeightMapDataType::NoData;
            mBlobId                              = 0;
        }

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LL_PLATVAL_AS(MCAPI, MCNAPI) ~SubChunkPacketData();
#endif

        MCNAPI bool operator==(::SubChunkPacketPayload::SubChunkPacketData const&) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SubChunkPacketData() = default;

        explicit SubChunkPacketData(::SubChunkPacketPayload::SubChunkPosOffset const&);

#if !defined(LL_PLAT_A)
        SubChunkPacketData(
            ::SubChunkPacketPayload::SubChunkPosOffset const&,
            ::SubChunkPacketPayload::SubChunkRequestResult
        );
#endif

#if defined(LL_PLAT_A)
        SubChunkPacketData(
            ::SubChunkPacketPayload::SubChunkPosOffset const&,
            ::SubChunkPacketPayload::SubChunkRequestResult const
        );
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LL_PLATVAL_AS(MCFOLD, MCNAPI) void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                       mCacheEnabled;
    ::DimensionType                                            mDimensionType;
    ::std::vector<::SubChunkPacketPayload::SubChunkPacketData> mSubChunkData;
    ::SubChunkPos                                              mCenterPos;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkPacketPayload() = default;

    SubChunkPacketPayload(::DimensionType const&, ::SubChunkPos const&, bool);
    // NOLINTEND
};
