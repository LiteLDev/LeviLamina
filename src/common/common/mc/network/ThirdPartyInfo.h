#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/events/NetworkType.h"
#endif

class ThirdPartyInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkcdac2b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk653bdd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd18e50;
    ::ll::UntypedStorage<1, 1>                     mUnkfff32d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2ae4f2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ThirdPartyInfo();
#endif

    MCNAPI ThirdPartyInfo(::ThirdPartyInfo const&);

#if defined(LL_PLAT_C)
    MCNAPI ThirdPartyInfo(
        ::std::unordered_set<::std::string> const& allowListUrls,
        ::std::string                              creatorId,
        ::std::string                              creatorName,
        bool                                       requireXBL,
        ::std::string const&                       experienceId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ThirdPartyInfo(
        ::std::unordered_set<::std::string> const& allowListUrls,
        ::std::string                              creatorId,
        ::std::string                              creatorName,
        bool const                                 requireXBL,
        ::std::string const&                       experienceId
    );
#endif

    MCNAPI ~ThirdPartyInfo();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getCreatorId() const;

    MCNAPI ::std::string const& getCreatorName() const;

    MCNAPI ::std::string const& getExperienceId() const;

    MCNAPI ::NetworkType getNetworkTypeOverride() const;

    MCNAPI bool isEligible(::std::string const& urlToMatch) const;

    MCNAPI bool isExperience() const;

    MCNAPI bool isValid() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ThirdPartyInfo& operator=(::ThirdPartyInfo const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ThirdPartyInfo& operator=(::ThirdPartyInfo&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ThirdPartyInfo() = default;
#endif

#if defined(LL_PLAT_S)
    ThirdPartyInfo(
        ::std::unordered_set<::std::string> const& allowListUrls,
        ::std::string                              creatorId,
        ::std::string                              creatorName,
        bool const                                 requireXBL,
        ::std::string const&                       experienceId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ThirdPartyInfo& operator=(ThirdPartyInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::ThirdPartyInfo const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::unordered_set<::std::string> const& allowListUrls,
        ::std::string                              creatorId,
        ::std::string                              creatorName,
        bool                                       requireXBL,
        ::std::string const&                       experienceId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unordered_set<::std::string> const& allowListUrls,
        ::std::string                              creatorId,
        ::std::string                              creatorName,
        bool const                                 requireXBL,
        ::std::string const&                       experienceId
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
