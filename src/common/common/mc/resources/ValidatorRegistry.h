#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentTierIncompatibleReason;
class ContentTierInfo;
class PackInstance;
struct SubpackInfo;
// clang-format on

class ValidatorRegistry : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ValidatorRegistry inner types declare
    // clang-format off
    struct ValidatorRegisterer;
    class ValidatorRegistryValidators;
    // clang-format on

    // ValidatorRegistry inner types define
    using FNPackInstanceValidator =
        ::std::function<::ContentTierIncompatibleReason(::PackInstance const&, ::ContentTierInfo const&)>;

    using FNSubpackInfoValidator =
        ::std::function<::ContentTierIncompatibleReason(::SubpackInfo const&, ::ContentTierInfo const&)>;

    using ValidatorMap = ::std::unordered_map<::std::string, ::ValidatorRegistry::ValidatorRegistryValidators>;

    struct ValidatorRegisterer {
    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ValidatorRegisterer(::std::function<void(::Bedrock::NonOwnerPointer<::ValidatorRegistry> const&)>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ValidatorRegisterer();
        // NOLINTEND
    };

    class ValidatorRegistryValidators {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb7020c;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk5ec10d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::std::function<::ContentTierIncompatibleReason(::PackInstance const&, ::ContentTierInfo const&)>
        getPackInstanceValidatorFunction() const;

        MCNAPI ::std::function<::ContentTierIncompatibleReason(::SubpackInfo const&, ::ContentTierInfo const&)>
        getSubpackInfoValidatorFunction() const;

        MCNAPI ~ValidatorRegistryValidators();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ValidatorRegistryValidators() = default;

        ValidatorRegistryValidators(
            ::std::function<::ContentTierIncompatibleReason(::PackInstance const&, ::ContentTierInfo const&)>,
            ::std::function<::ContentTierIncompatibleReason(::SubpackInfo const&, ::ContentTierInfo const&)>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ValidatorRegistryValidators& operator=(ValidatorRegistryValidators const&);
#endif

#if defined(LL_PLAT_A)
        ValidatorRegistryValidators& operator=(ValidatorRegistryValidators const&);
        ValidatorRegistryValidators(ValidatorRegistryValidators const&);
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk703f2c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ValidatorRegistry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ValidatorRegistry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ValidatorRegistry& operator=(ValidatorRegistry const&);
    ValidatorRegistry();
    ValidatorRegistry(ValidatorRegistry const&);
#endif

#if !defined(LL_PLAT_S)
    ValidatorRegistry& operator=(ValidatorRegistry const&);
    ValidatorRegistry(ValidatorRegistry const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::NonOwnerPointer<::ValidatorRegistry> _get();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::unordered_map<::std::string, ::ValidatorRegistry::ValidatorRegistryValidators> const&
    getValidatorMap();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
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
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
