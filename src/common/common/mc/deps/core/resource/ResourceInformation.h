#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct PackIdVersion;
#endif
// clang-format on

class ResourceInformation {
public:
    // ResourceInformation inner types define
    enum class ResourceType : int {
        Invalid           = 0,
        Resources         = 1,
        DataAddOn         = 2,
        ScriptAddOn       = 3,
        ClientScriptAddOn = 4,
        Mandatory         = 5,
        WorldTemplate     = 6,
        AppScriptAddOn    = 7,
        Count             = 8,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       mDescription;
    ::SemVersion                        mVersion;
    ::mce::UUID                         mUUID;
    ::ResourceInformation::ResourceType mType;
    ::std::string                       mLanguage;
    ::std::string                       mEntry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourceInformation(::ResourceInformation const&);

    MCNAPI ResourceInformation(
        ::std::string const& description,
        ::SemVersion const&  version,
        ::mce::UUID const&   uuid,
        ::std::string const& type,
        ::std::string const& language,
        ::std::string const& entry
    );

    MCNAPI ResourceInformation(
        ::std::string const&                description,
        ::SemVersion const&                 version,
        ::mce::UUID const&                  uuid,
        ::ResourceInformation::ResourceType type,
        ::std::string const&                language,
        ::std::string const&                entry
    );

    MCNAPI ~ResourceInformation();

#if defined(LL_PLAT_A)
    MCNAPI bool satisfies(::PackIdVersion const& pack) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceInformation& operator=(ResourceInformation const&);
    ResourceInformation();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ResourceInformation::ResourceType ResourceTypeFromString(::std::string const& value);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& StringFromResourceType(::ResourceInformation::ResourceType value);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ResourceInformation const&);

    MCNAPI void* $constructor(
        ::std::string const& description,
        ::SemVersion const&  version,
        ::mce::UUID const&   uuid,
        ::std::string const& type,
        ::std::string const& language,
        ::std::string const& entry
    );

    MCNAPI void* $constructor(
        ::std::string const&                description,
        ::SemVersion const&                 version,
        ::mce::UUID const&                  uuid,
        ::ResourceInformation::ResourceType type,
        ::std::string const&                language,
        ::std::string const&                entry
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
