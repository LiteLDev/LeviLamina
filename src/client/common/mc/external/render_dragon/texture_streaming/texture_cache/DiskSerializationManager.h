#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cg { class ImageBuffer; }
namespace dragon::texturestreaming { struct CachedMipData; }
// clang-format on

namespace dragon::texturestreaming {

struct DiskSerializationManager {
public:
    // DiskSerializationManager inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    struct ImageResidentEntry;
#endif
    struct ImageTime;
    struct ImageMetadata;
    // clang-format on

    // DiskSerializationManager inner types define
    using BlockAddressType = uint;

    using CheckSum = uint;

#if defined(LL_PLAT_C)
    struct ImageResidentEntry {};
#endif

    struct ImageTime {};

    struct ImageMetadata {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkf79e94;
    ::ll::UntypedStorage<8, 8>                     mUnk4785f4;
    ::ll::UntypedStorage<1, 1>                     mUnkba0115;
    ::ll::UntypedStorage<8, 8>                     mUnkfe9b37;
    ::ll::UntypedStorage<8, 16>                    mUnkb1bad3;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnkfc7227;
    ::ll::UntypedStorage<4, 4>                     mUnkb106ff;
    ::ll::UntypedStorage<4, 4>                     mUnk1acb85;
    ::ll::UntypedStorage<4, 4>                     mUnk41f3bf;
    ::ll::UntypedStorage<4, 4>                     mUnk22623a;
    ::ll::UntypedStorage<4, 4>                     mUnkf6c200;
    ::ll::UntypedStorage<4, 4>                     mUnkd8bc04;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)> mUnkc71ab3;
    ::ll::UntypedStorage<8, 24>                    mUnk5179c3;
    ::ll::UntypedStorage<4, 4>                     mUnk735ca2;
    ::ll::UntypedStorage<8, 24>                    mUnkee2026;
    ::ll::UntypedStorage<4, 4>                     mUnk4c0f48;
    ::ll::UntypedStorage<8, 64>                    mUnk37babf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DiskSerializationManager(
        ::std::string fileLocation,
        uint          blockSize,
        uint          maxSize,
        uint          maxMipSize,
        uint          flushThreshold,
        bool          forceRestartCache
    );

    MCNAPI ~DiskSerializationManager();

    MCNAPI ::std::optional<::std::vector<uint>> _claimFirstFreeBlocks(uint numberOfBlocks);

#if defined(LL_PLAT_A)
    MCNAPI void _forceRestartCache();
#endif

    MCNAPI void _initializeFreeBlockList();

    MCNAPI void _initializeResidencyTable();

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::dragon::texturestreaming::DiskSerializationManager::ImageMetadata>
    _isImageResident(uint64 const& key);
#endif

    MCNAPI uint64 _read(void* buffer, uint64& position, uint64 size);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::vector<::cg::ImageBuffer>>
    _readImageAt(::dragon::texturestreaming::DiskSerializationManager::ImageMetadata const& imageMetadata);

    MCNAPI void _writeMipChainToDisk(
        ::std::vector<::cg::ImageBuffer> const& mipChain,
        ::std::vector<uint> const&              addresses,
        uchar                                   firstSerializedMipOffset
    );
#endif

    MCNAPI bool _writeMipChainToResidencyTable(
        uint64 const&                           key,
        ::std::vector<::cg::ImageBuffer> const& mipChain,
        ::std::vector<uint> const&              addresses,
        uchar                                   startingMipInChain,
        uchar                                   firstSerializedMipOffset,
        ushort                                  sourceWidth,
        ushort                                  sourceHeight
    );

    MCNAPI bool _writeNewFile();

    MCNAPI ::std::optional<::dragon::texturestreaming::CachedMipData> deserialize(uint64 const& imageKey);

#if defined(LL_PLAT_A)
    MCNAPI uint estimateSerializedSize(::dragon::texturestreaming::CachedMipData const& data) const;

    MCNAPI void flush();

    MCNAPI float getAverageBytesWrittenPerMinute() const;

    MCNAPI float getAverageReadsPerSecond() const;

    MCNAPI float getAverageWritesPerMinute() const;

    MCNAPI float getBlockUsePercentage() const;
#endif

    MCNAPI uint64 getOnDiskSize();

    MCNAPI ::std::vector<::std::pair<uint64, ::std::string>> getSerializationDebugEntries() const;

    MCNAPI bool serialize(uint64 const& imageHash, ::dragon::texturestreaming::CachedMipData const& data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiskSerializationManager(::dragon::texturestreaming::DiskSerializationManager const&) = default;

    DiskSerializationManager(::dragon::texturestreaming::DiskSerializationManager&&) = default;

    ::dragon::texturestreaming::DiskSerializationManager&
    operator=(::dragon::texturestreaming::DiskSerializationManager const&) = default;

    ::dragon::texturestreaming::DiskSerializationManager&
    operator=(::dragon::texturestreaming::DiskSerializationManager&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiskSerializationManager();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::array<uint, 256> const& mCrcTable();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string fileLocation,
        uint          blockSize,
        uint          maxSize,
        uint          maxMipSize,
        uint          flushThreshold,
        bool          forceRestartCache
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dragon::texturestreaming
