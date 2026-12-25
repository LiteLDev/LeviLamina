#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class ItemDescriptor;
class ItemStack;
class ItemStackBase;
class Level;
class Player;
namespace Bedrock::Safety { class RedactableString; }
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
struct PageContent;
// clang-format on

class WrittenBookItem : public ::Item {
public:
    // member variables
    // NOLINTBEGIN
    bool mShouldFilterText;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ItemStack& use(::ItemStack& instance, ::Player& player, ::HandSlot handSlot) const /*override*/;

    virtual bool requiresInteract() const /*override*/;

    virtual ::std::string getInteractText(::Player const& player) const /*override*/;

    virtual ::std::string buildDescriptionId(::ItemDescriptor const& item, ::CompoundTag const* userData) const
        /*override*/;

#if !defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    virtual ::Bedrock::Safety::RedactableString getRedactedCustomName(::ItemStackBase const& stack) const /*override*/;

    virtual bool hasCustomHoverName(::ItemStackBase const& stack) const /*override*/;

    virtual bool inventoryTick(::ItemStack&, ::Level& level, ::Actor& owner, int, bool) const /*override*/;

    virtual bool isGlint(::ItemStackBase const& stack) const /*override*/;

    virtual ~WrittenBookItem() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WrittenBookItem(::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WrittenBookItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canBeCopied(::CompoundTag const* tag);
#endif

    MCNAPI static ::std::string const& getAuthor(::ItemStackBase const& book);

#if defined(LL_PLAT_A)
    MCNAPI static ::ActorUniqueID getBookId(::ItemStack const& book);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::std::string> getFilteredAuthor(::ItemStack const& book);

    MCNAPI static ::std::optional<::std::string> getFilteredTitle(::ItemStack const& book);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int getGeneration(::CompoundTag const* tag);
#endif

    MCNAPI static ::PageContent getPage(::ItemStackBase const& book, int index);

    MCNAPI static int getPageCount(::ItemStackBase const& book);

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::vector<int> getPageCountByType(::ItemStack const& book);
#endif

    MCNAPI static ::std::vector<::PageContent> getPages(::ItemStackBase const& book);

    MCNAPI static ::std::string const& getTitle(::ItemStackBase const& book);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getXUID(::ItemStackBase const& book);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& TAG_AUTHOR();

    MCNAPI static ::std::string_view const& TAG_FILTERED_AUTHOR();

    MCNAPI static ::std::string_view const& TAG_FILTERED_TITLE();

    MCNAPI static ::std::string_view const& TAG_GENERATION();

    MCNAPI static ::std::string_view const& TAG_PAGES();

    MCNAPI static ::std::string_view const& TAG_PAGE_FILTERED_PHOTO_NAME();

    MCNAPI static ::std::string_view const& TAG_PAGE_FILTERED_TEXT();

    MCNAPI static ::std::string_view const& TAG_PAGE_PHOTO_NAME();

    MCNAPI static ::std::string_view const& TAG_PAGE_TEXT();

    MCNAPI static ::std::string_view const& TAG_TITLE();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::string_view const& TAG_XUID();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ItemStack& $use(::ItemStack& instance, ::Player& player, ::HandSlot handSlot) const;

    MCNAPI bool $requiresInteract() const;

    MCNAPI ::std::string $getInteractText(::Player const& player) const;

    MCNAPI ::std::string $buildDescriptionId(::ItemDescriptor const& item, ::CompoundTag const* userData) const;

#if !defined(LL_PLAT_A)
    MCAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    MCNAPI ::Bedrock::Safety::RedactableString $getRedactedCustomName(::ItemStackBase const& stack) const;

    MCNAPI bool $hasCustomHoverName(::ItemStackBase const& stack) const;

    MCNAPI bool $inventoryTick(::ItemStack&, ::Level& level, ::Actor& owner, int, bool) const;

    MCNAPI bool $isGlint(::ItemStackBase const& stack) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
