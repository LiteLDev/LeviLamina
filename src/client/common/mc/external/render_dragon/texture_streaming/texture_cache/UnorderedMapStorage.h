#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cg { class ImageBuffer; }
namespace dragon::texturestreaming { struct CachedMipData; }
// clang-format on

namespace dragon::texturestreaming {

struct UnorderedMapStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)> mUnk4b1472;
    ::ll::UntypedStorage<4, 4>                     mUnkd57dfc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UnorderedMapStorage();

    MCNAPI ::std::optional<::cg::ImageBuffer> fetch(uint64 const& key, uchar const& mip) const;

    MCNAPI ::std::optional<::std::vector<uchar>> getAvailableMips(uint64 const& key) const;

#if defined(LL_PLAT_A)
    MCNAPI uint getBytesPerPixel(uint64 const& key) const;

    MCNAPI uint getSize() const;

    MCNAPI ::std::pair<ushort, ushort> getSourceDimensions(uint64 const& key) const;
#endif

    MCNAPI ::std::vector<::std::pair<uint64, uint>> getStorageDebugEntries() const;

    MCNAPI void insert(uint64 const& key, ::dragon::texturestreaming::CachedMipData&& data);

    MCNAPI void release(uint64 const& key);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnorderedMapStorage& operator=(UnorderedMapStorage const&);
    UnorderedMapStorage();
    UnorderedMapStorage(UnorderedMapStorage const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dragon::texturestreaming
