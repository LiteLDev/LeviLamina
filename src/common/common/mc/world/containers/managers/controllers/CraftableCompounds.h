#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/CompoundContainerType.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/CompoundType.h"
#endif
#include "mc/world/level/block/actor/LabTableReactionType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemDescriptor;
#endif
class ItemStack;
#if defined(LL_PLAT_A)
struct ChemistryIngredient;
#endif
// clang-format on

class CraftableCompounds {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::ItemStack>             mComponentsToCompound;
    ::std::unordered_map<int, ::std::vector<::ItemStack>>        mCompoundToComponents;
    ::std::unordered_map<::std::string, ::LabTableReactionType>  mComponentsToReaction;
    ::std::unordered_map<::std::string, ::CompoundContainerType> mComponentsToContainerOverride;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftableCompounds();

    virtual void _registerCompound(
        ::std::vector<::ItemStack> const& input,
        ::ItemStack const&                result,
        ::LabTableReactionType            reaction,
        ::CompoundContainerType           containerOverride
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CraftableCompounds();

    MCNAPI ::std::string _getCompoundId(::std::vector<::ItemStack> const& input);

#if defined(LL_PLAT_A)
    MCNAPI void _registerCompound(
        ::std::vector<::ChemistryIngredient> const& input,
        ::ItemStack const&                          result,
        ::LabTableReactionType                      reaction,
        ::CompoundContainerType                     containerOverride
    );

    MCNAPI void _registerCompound(
        ::std::vector<::ChemistryIngredient> const& input,
        ::CompoundType                              result,
        ::LabTableReactionType                      reaction,
        ::CompoundContainerType                     containerOverride,
        int                                         stackCount
    );

    MCNAPI ::std::vector<::ItemStack> const* getComponents(::ItemDescriptor const& compound) const;
#endif

    MCNAPI ::ItemStack const& getCompound(::std::vector<::ItemStack> const& components);

#if !defined(LL_PLAT_S)
    MCNAPI ::CompoundContainerType getContainerType(::std::vector<::ItemStack> const& components);
#endif

    MCNAPI ::LabTableReactionType getReaction(::std::vector<::ItemStack> const& components);

    MCNAPI void registerCompounds();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_registerCompound(
        ::std::vector<::ItemStack> const& input,
        ::ItemStack const&                result,
        ::LabTableReactionType            reaction,
        ::CompoundContainerType           containerOverride
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
