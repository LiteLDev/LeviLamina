#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/PackCapabilityTrustLevel.h"

class PackCapability {
public:
    // PackCapability inner types declare
    // clang-format off
    struct ValidationResult;
    // clang-format on

    // PackCapability inner types define
    using TrustLevel = ::PackCapabilityTrustLevel;

    struct ValidationResult {
    public:
        // ValidationResult inner types declare
        // clang-format off
        struct Failed;
        struct NotFound;
        struct Succeeded;
        // clang-format on

        // ValidationResult inner types define
        using Variant = ::std::variant<
            ::PackCapability::ValidationResult::Succeeded,
            ::PackCapability::ValidationResult::Failed,
            ::PackCapability::ValidationResult::NotFound>;

        struct Failed {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 16> mUnk886bf7;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI ~Failed();
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            Failed& operator=(Failed const&);
            Failed();
#endif

#if defined(LL_PLAT_A)
            Failed& operator=(Failed const&);
            Failed();
            Failed(Failed const&);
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

        struct NotFound {};

        struct Succeeded {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4>  mUnkdc373b;
            ::ll::UntypedStorage<8, 16> mUnk14d8f7;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI ~Succeeded();
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            Succeeded& operator=(Succeeded const&);
            Succeeded();
#endif

#if defined(LL_PLAT_A)
            Succeeded& operator=(Succeeded const&);
            Succeeded();
            Succeeded(Succeeded const&);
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
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk30abbe;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk72b0a7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackCapability();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackCapability& operator=(PackCapability const&);
    PackCapability();
#endif

#if defined(LL_PLAT_A)
    PackCapability& operator=(PackCapability const&);
    PackCapability();
    PackCapability(PackCapability const&);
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
