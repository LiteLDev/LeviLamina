#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class Block;
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct EditorBlockPalette; }
namespace Editor { struct EditorBlockPaletteEventActivePaletteChanged; }
namespace Editor { struct EditorBlockPaletteEventItemUpdated; }
namespace Editor { struct EditorBlockPaletteEventPaletteRemoved; }
namespace Editor { struct EditorBlockPaletteEventPaletteUpdated; }
namespace Editor { struct EditorBlockPaletteEventSelectedItemIndexChanged; }
namespace Editor { struct ProbabilityBlockPaletteItem; }
namespace Editor { struct SimpleBlockPaletteItem; }
namespace Editor::Services { class EditorBlockPaletteServiceProvider; }
// clang-format on

namespace OreUI {

class EditorBlockPaletteFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorBlockPaletteFacet> {
public:
    // EditorBlockPaletteFacet inner types declare
    // clang-format off
    struct WeightedBlock;
    struct BlockPaletteItem;
    struct BlockPalette;
    // clang-format on

    // EditorBlockPaletteFacet inner types define
    enum class BlockPaletteItemType : int {
        Simple      = 0,
        Probability = 1,
    };

    struct WeightedBlock {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mBlockName;
        int           mWeight;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WeightedBlock();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct BlockPaletteItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::EditorBlockPaletteFacet::BlockPaletteItemType         mType;
        ::std::optional<::std::string>                                 mDisplayName;
        ::std::optional<::std::string>                                 mBlockName;
        ::std::vector<::OreUI::EditorBlockPaletteFacet::WeightedBlock> mWeightedBlockList;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BlockPaletteItem();

        MCNAPI ::OreUI::EditorBlockPaletteFacet::BlockPaletteItem&
        operator=(::OreUI::EditorBlockPaletteFacet::BlockPaletteItem const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BlockPaletteItem();
        BlockPaletteItem(BlockPaletteItem const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct BlockPalette {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString                                                      mId;
        ::std::optional<::std::string>                                      mDisplayName;
        ::std::array<::OreUI::EditorBlockPaletteFacet::BlockPaletteItem, 9> mItemList;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BlockPalette();

        MCNAPI ::OreUI::EditorBlockPaletteFacet::BlockPalette&
        operator=(::OreUI::EditorBlockPaletteFacet::BlockPalette const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BlockPalette();
        BlockPalette(BlockPalette const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                          mIsDirty;
    ::Editor::Services::EditorBlockPaletteServiceProvider*        mBlockPaletteService;
    ::Bedrock::PubSub::Subscription                               mPaletteEventSub;
    ::OreUI::EditorBlockPaletteFacet::BlockPalette                mActivePalette;
    ::std::vector<::OreUI::EditorBlockPaletteFacet::BlockPalette> mPaletteList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorBlockPaletteFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorBlockPaletteFacet(::Editor::ServiceProviderCollection* services);

    MCNAPI void _handleBlockPaletteEvent(
        ::std::variant<
            ::Editor::EditorBlockPaletteEventItemUpdated,
            ::Editor::EditorBlockPaletteEventSelectedItemIndexChanged,
            ::Editor::EditorBlockPaletteEventActivePaletteChanged,
            ::Editor::EditorBlockPaletteEventPaletteUpdated,
            ::Editor::EditorBlockPaletteEventPaletteRemoved> const& evt
    );

    MCNAPI void addOrReplaceBlockPalette(::OreUI::EditorBlockPaletteFacet::BlockPalette const& newData);

    MCNAPI ::OreUI::EditorBlockPaletteFacet::BlockPalette const& getActivePalette() const;

    MCNAPI int getActivePaletteSelectedItemIndex() const;

    MCNAPI ::std::vector<::OreUI::EditorBlockPaletteFacet::BlockPalette> const& getPaletteList() const;

    MCNAPI void removeBlockPalette(::HashedString const& paletteId);

    MCNAPI void setActivePalette(::HashedString const& paletteId);

    MCNAPI void setActivePaletteSelectedItemIndex(int index);

    MCNAPI void updateBlockPaletteItem(
        ::HashedString const&                                     paletteId,
        int                                                       index,
        ::OreUI::EditorBlockPaletteFacet::BlockPaletteItem const& newData
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorBlockPaletteFacet();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _getNamespaceCorrectedName(::Block const* block);

    MCNAPI static ::OreUI::EditorBlockPaletteFacet::BlockPalette
    convertToFacetPalette(::Editor::EditorBlockPalette const& nativePalette);

    MCNAPI static ::std::variant<::Editor::SimpleBlockPaletteItem, ::Editor::ProbabilityBlockPaletteItem>
    getPaletteItemAsVariant(::OreUI::EditorBlockPaletteFacet::BlockPaletteItem const& facetItem);

    MCNAPI static ::OreUI::EditorBlockPaletteFacet::BlockPaletteItem getPaletteItemFromVariant(
        ::std::variant<::Editor::SimpleBlockPaletteItem, ::Editor::ProbabilityBlockPaletteItem> const& variantItem
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[27]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection* services);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND
};

} // namespace OreUI
