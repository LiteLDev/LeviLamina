#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/options/FeatureOptionID.h"
#include "mc/options/FeatureOptionTabID.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class Option;
namespace Bedrock::PubSub { class Subscription; }
// clang-format on

class FeatureToggles : public ::Bedrock::EnableNonOwnerReferences {
public:
    // FeatureToggles inner types declare
    // clang-format off
    struct FeatureToggle;
    // clang-format on

    // FeatureToggles inner types define
    using ExpectedDisabled = ::std::vector<::FeatureOptionID>;

    using ExpectedEnabled = ::std::vector<::FeatureOptionID>;

    using FeatureTogglesArray = ::std::vector<::FeatureToggles::FeatureToggle>;

    using LockFunction = ::std::function<void(bool&)>;

    using SetupFunction = ::std::function<void(::Option&)>;

    struct FeatureToggle {
    public:
        // member variables
        // NOLINTBEGIN
        ::FeatureOptionID                featureID;
        ::FeatureOptionID                dependencyFeatureID;
        ::std::unique_ptr<::Option>      option;
        ::std::function<void(::Option&)> setup;
        ::std::function<void(bool&)>     lock;
        ::FeatureOptionTabID             tabID;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~FeatureToggle();

        MCNAPI ::FeatureToggles::FeatureToggle& operator=(::FeatureToggles::FeatureToggle&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        FeatureToggle& operator=(FeatureToggle const&);
        FeatureToggle();
        FeatureToggle(FeatureToggle const&);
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
    ::std::vector<::FeatureToggles::FeatureToggle> mFeatures;
    ::std::vector<::Bedrock::PubSub::Subscription> mOptionLockSubscriptions;
    ::Core::PathBuffer<::std::string>              mFilePath;
    bool                                           mIsInGame;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FeatureToggles() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FeatureToggles(::AppPlatform& appPlatform);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::function<void(bool&)> _getLockIfInGameOrOptionExpectationsNotMetLockCallback(
        ::std::vector<::FeatureOptionID> expectedDisabledOptions,
        ::std::vector<::FeatureOptionID> expectedEnabledOptions
    );
#endif

    MCNAPI void _initialize(::AppPlatform& appPlatform);

    MCNAPI void _registerFeature(
        ::FeatureOptionTabID             tabID,
        ::FeatureOptionID                featureID,
        ::std::string const&             locName,
        ::std::string const&             saveName,
        bool                             defaultValue,
        ::FeatureOptionID                dependencyFeatureID,
        ::std::function<void(::Option&)> setup,
        ::std::function<void(bool&)>     lock
    );

    MCNAPI void _registerFeatures();

#if defined(LL_PLAT_A)
    MCNAPI ::Option* get(::FeatureOptionID featureID);

    MCNAPI ::FeatureOptionID getFeatureIDFromSaveTag(::std::string_view const featureSaveTag) const;
#endif

    MCNAPI bool isEnabled(::FeatureOptionID featureID) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isGraniteBayFeatureEnabled() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureToggles() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AppPlatform& appPlatform);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
