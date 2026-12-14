#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ContentTierIncompatibleReason;
class ContentTierInfo;
#endif
#if defined(LL_PLAT_A)
struct SubpackInfo;
#endif
// clang-format on

class SubpackInfoCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk7240c6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SubpackInfoCollection();

#if defined(LL_PLAT_A)
    MCNAPI void addSubpackInfo(::SubpackInfo&& subpack);

    MCNAPI int getDefaultSubpackIndex(::ContentTierInfo const& contentInfoTier) const;

    MCNAPI int getSubpackCount() const;

    MCNAPI ::std::string const& getSubpackFolderName(int index) const;

    MCNAPI int getSubpackIndex(::std::string const& name) const;

    MCNAPI ::std::string const& getSubpackName(int index) const;

    MCNAPI ::std::vector<::std::string> getSubpackNames() const;

    MCNAPI bool hasSubpacks() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ContentTierIncompatibleReason isCompatible(::ContentTierInfo const& contentInfoTier) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContentTierIncompatibleReason
    isCompatibleSubpack(int index, ::ContentTierInfo const& contentInfoTier) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubpackInfoCollection& operator=(SubpackInfoCollection const&);
    SubpackInfoCollection();
    SubpackInfoCollection(SubpackInfoCollection const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
