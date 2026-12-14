#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CompoundTag;
class ItemInstance;
#endif
class ItemStack;
class ItemStackBase;
#if defined(LL_PLAT_A)
class Tag;
#endif
// clang-format on

class BannerPattern : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    uchar                          mID;
    ::std::vector<::std::string>   mPattern;
    ::std::function<::ItemStack()> mIngredientItemFunctor;
    ::std::string                  mName;
    ::std::string                  mNameID;
    short                          mPatternItemType;
    bool                           mIgnoreAux;
    bool                           mHiddenFromCrafting;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BannerPattern() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BannerPattern(::std::string const& name, ::std::string const& nameID, bool hiddenFromCrafting);

    MCNAPI BannerPattern(
        ::std::string const& name,
        ::std::string const& nameID,
        ::std::string const& row1,
        ::std::string const& row2,
        ::std::string const& row3
    );

    MCNAPI BannerPattern(
        ::std::string const&             name,
        ::std::string const&             nameID,
        ::std::function<::ItemStack()>&& itemFunctor,
        short                            patternItemType
    );

    MCNAPI BannerPattern(
        ::std::string const&             name,
        ::std::string const&             nameID,
        ::std::function<::ItemStack()>&& itemFunctor,
        short                            patternItemType,
        bool                             ignoreAux
    );

#if defined(LL_PLAT_A)
    MCNAPI bool getIgnoreAux() const;

    MCNAPI ::ItemStack getIngredientItem() const;

    MCNAPI ::std::string const& getName() const;

    MCNAPI ::std::string const& getNameID() const;

    MCNAPI ::std::vector<::std::string> const& getPattern() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool hasPattern() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isHiddenFromCrafting() const;
#endif

    MCNAPI bool matchesPatternItem(::ItemStackBase const& item) const;

#if defined(LL_PLAT_A)
    MCNAPI bool requiresIngredientItem() const;

    MCNAPI bool requiresPatternItem() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BannerPattern(::std::string const&, ::std::string const&, ::std::vector<::std::string> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BannerPattern();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<uchar> findPatternIndexByNameID(::std::string const& nameID);

    MCNAPI static ::ItemInstance getItemFromPattern(::BannerPattern const& pattern);

    MCNAPI static ::std::optional<uchar> getPatternIndexFromName(::std::string const& name);

    MCNAPI static uchar getPatternIndexFromNameID(::std::string const& nameID);

    MCNAPI static ::std::optional<::std::reference_wrapper<::std::string const>> getPatternNameFromIndex(uchar index);

    MCNAPI static ::CompoundTag const* tryGetPatternDataFromTag(::Tag const* tag);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::BannerPattern> const& mPatterns();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, ::std::string const& nameID, bool hiddenFromCrafting);

    MCNAPI void* $constructor(
        ::std::string const& name,
        ::std::string const& nameID,
        ::std::string const& row1,
        ::std::string const& row2,
        ::std::string const& row3
    );

    MCNAPI void* $constructor(
        ::std::string const&             name,
        ::std::string const&             nameID,
        ::std::function<::ItemStack()>&& itemFunctor,
        short                            patternItemType
    );

    MCNAPI void* $constructor(
        ::std::string const&             name,
        ::std::string const&             nameID,
        ::std::function<::ItemStack()>&& itemFunctor,
        short                            patternItemType,
        bool                             ignoreAux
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
