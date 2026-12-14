#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientBiomeJsonDocumentGlue {
public:
    // ClientBiomeJsonDocumentGlue inner types declare
    // clang-format off
    struct ResolvedClientBiomeData;
    // clang-format on

    // ClientBiomeJsonDocumentGlue inner types define
    struct ResolvedClientBiomeData {
    public:
        // ResolvedClientBiomeData inner types declare
        // clang-format off
        struct ResolvedComponent;
        struct ResolvedEnvironmentAttribute;
        // clang-format on

        // ResolvedClientBiomeData inner types define
        struct ResolvedComponent {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 16> mUnkb4c64f;
            ::ll::UntypedStorage<8, 16> mUnk77eb21;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI ~ResolvedComponent();
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            ResolvedComponent& operator=(ResolvedComponent const&);
            ResolvedComponent();
#endif

#if defined(LL_PLAT_A)
            ResolvedComponent& operator=(ResolvedComponent const&);
            ResolvedComponent();
            ResolvedComponent(ResolvedComponent const&);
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
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk386843;
            ::ll::UntypedStorage<8, 16>                    mUnkbd6adc;
            ::ll::UntypedStorage<8, 64>                    mUnk6ec66b;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI ~ResolvedEnvironmentAttribute();
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            ResolvedEnvironmentAttribute& operator=(ResolvedEnvironmentAttribute const&);
            ResolvedEnvironmentAttribute();
#endif

#if defined(LL_PLAT_A)
            ResolvedEnvironmentAttribute& operator=(ResolvedEnvironmentAttribute const&);
            ResolvedEnvironmentAttribute();
            ResolvedEnvironmentAttribute(ResolvedEnvironmentAttribute const&);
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
        ::ll::UntypedStorage<8, 24> mUnke0cb1b;
        ::ll::UntypedStorage<8, 24> mUnk32c9ff;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ResolvedClientBiomeData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ResolvedClientBiomeData& operator=(ResolvedClientBiomeData const&);
        ResolvedClientBiomeData();
#endif

#if defined(LL_PLAT_A)
        ResolvedClientBiomeData& operator=(ResolvedClientBiomeData const&);
        ResolvedClientBiomeData();
        ResolvedClientBiomeData(ResolvedClientBiomeData const&);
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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)> mUnkae8ccc;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)> mUnkb5a74f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ClientBiomeJsonDocumentGlue();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ClientBiomeJsonDocumentGlue& operator=(ClientBiomeJsonDocumentGlue const&);
    ClientBiomeJsonDocumentGlue();
#endif

#if defined(LL_PLAT_A)
    ClientBiomeJsonDocumentGlue& operator=(ClientBiomeJsonDocumentGlue const&);
    ClientBiomeJsonDocumentGlue();
    ClientBiomeJsonDocumentGlue(ClientBiomeJsonDocumentGlue const&);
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
