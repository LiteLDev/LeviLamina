#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AttributeRequestComponent {
public:
    // AttributeRequestComponent inner types declare
    // clang-format off
    struct AddBuffModifier;
    struct AddModifier;
    struct RemoveModifier;
    // clang-format on

    // AttributeRequestComponent inner types define
#if !defined(LL_PLAT_A)
    using Variant = ::std::variant<
        ::AttributeRequestComponent::AddModifier,
        ::AttributeRequestComponent::RemoveModifier,
        ::AttributeRequestComponent::AddBuffModifier>;
#endif

    struct AddBuffModifier {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk968189;
        ::ll::UntypedStorage<4, 4> mUnk9fa1d6;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AddBuffModifier& operator=(AddBuffModifier const&);
        AddBuffModifier();
#endif
        // NOLINTEND
    };

    struct AddModifier {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkbb965f;
        ::ll::UntypedStorage<8, 8>  mUnk733be8;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~AddModifier();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AddModifier& operator=(AddModifier const&);
        AddModifier();
#endif

#if defined(LL_PLAT_A)
        AddModifier& operator=(AddModifier const&);
        AddModifier();
        AddModifier(AddModifier const&);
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

    struct RemoveModifier {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkfc6c58;
        ::ll::UntypedStorage<8, 8>  mUnk418dfa;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~RemoveModifier();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RemoveModifier& operator=(RemoveModifier const&);
        RemoveModifier();
#endif

#if defined(LL_PLAT_A)
        RemoveModifier& operator=(RemoveModifier const&);
        RemoveModifier();
        RemoveModifier(RemoveModifier const&);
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
    ::std::vector<::std::variant<
        ::AttributeRequestComponent::AddModifier,
        ::AttributeRequestComponent::RemoveModifier,
        ::AttributeRequestComponent::AddBuffModifier>>
        mRequests;
    // NOLINTEND
};
