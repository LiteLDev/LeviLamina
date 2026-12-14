#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct IBiomeComponentGlue;
struct IBiomeEnvironmentAttributeGlue;
// clang-format on

struct BiomeJsonDocumentGlueResolvedBiomeData {
public:
    // BiomeJsonDocumentGlueResolvedBiomeData inner types declare
    // clang-format off
    struct ResolvedComponent;
    struct ResolvedEnvironmentAttribute;
    // clang-format on

    // BiomeJsonDocumentGlueResolvedBiomeData inner types define
    struct ResolvedComponent {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::std::shared_ptr<::IBiomeComponentGlue>> mComponentGlue;
        ::entt::meta_any                                          mJsonComponent;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ResolvedComponent();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ResolvedEnvironmentAttribute {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                        mAttributeName;
        ::gsl::not_null<::std::shared_ptr<::IBiomeEnvironmentAttributeGlue>> mAttributeGlue;
        ::entt::meta_any                                                     mJsonAttribute;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ResolvedEnvironmentAttribute();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeJsonDocumentGlueResolvedBiomeData::ResolvedComponent> mResolvedComponents;
    ::std::vector<::BiomeJsonDocumentGlueResolvedBiomeData::ResolvedEnvironmentAttribute>
        mResolvedEnvironmentAttributes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BiomeJsonDocumentGlueResolvedBiomeData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
