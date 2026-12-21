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
        MCNAPI ~ResolvedComponent();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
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
        MCNAPI ~ResolvedEnvironmentAttribute();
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
    ::std::vector<::BiomeJsonDocumentGlueResolvedBiomeData::ResolvedComponent> mResolvedComponents;
    ::std::vector<::BiomeJsonDocumentGlueResolvedBiomeData::ResolvedEnvironmentAttribute>
        mResolvedEnvironmentAttributes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BiomeJsonDocumentGlueResolvedBiomeData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
