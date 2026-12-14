#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct AtlasIndex {
public:
    // AtlasIndex inner types declare
    // clang-format off
    struct ItemEntry;
    // clang-format on

    // AtlasIndex inner types define
#if defined(LL_PLAT_C)
    using AtlasIndexContainer = ::std::map<::std::string, ::OreUI::AtlasIndex::ItemEntry>;

    using AtlasIndexIterator = ::std::_Tree_iterator<
        ::std::_Tree_val<::std::_Tree_simple_types<::std::pair<::std::string const, ::OreUI::AtlasIndex::ItemEntry>>>>;
#endif

    struct ItemEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ushort mU;
        ushort mV;
        uint64 mImageId;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    uint                                                      mTextureWidth;
    uint                                                      mTextureHeight;
    uint                                                      mThumbnailWidth;
    uint                                                      mThumbnailHeight;
    ::std::map<::std::string, ::OreUI::AtlasIndex::ItemEntry> mItems;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void addItem(::std::string const& item, ::OreUI::AtlasIndex::ItemEntry const& entry);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AtlasIndex() = default;

    ~AtlasIndex() = default;
#endif
    // NOLINTEND
};

} // namespace OreUI
