#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

class ServiceProviderCollection {
public:
    // ServiceProviderCollection inner types declare
    // clang-format off
    struct pointer_struct;
    // clang-format on

    // ServiceProviderCollection inner types define
    struct pointer_struct {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnk1b28bc;
        ::ll::UntypedStorage<8, 64> mUnkad2456;
        ::ll::UntypedStorage<8, 16> mUnk21fec5;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI pointer_struct(
            ::entt::meta_any&&                      any,
            ::std::function<bool(::entt::meta_any)> isValidFunc,
            ::std::shared_ptr<void>                 sharedWrapper
        );

        MCNAPI ::entt::meta_any deref_as_ref();

        MCNAPI bool isValid();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~pointer_struct() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        pointer_struct& operator=(pointer_struct const&);
        pointer_struct();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::entt::meta_any&&                      any,
            ::std::function<bool(::entt::meta_any)> isValidFunc,
            ::std::shared_ptr<void>                 sharedWrapper
        );
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk279524;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServiceProviderCollection();

#if defined(LL_PLAT_C)
    MCNAPI ::std::vector<::std::string> getServiceList() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServiceProviderCollection() = default;

    ServiceProviderCollection(::Editor::ServiceProviderCollection const&) = default;

    ServiceProviderCollection(::Editor::ServiceProviderCollection&&) = default;

    ::Editor::ServiceProviderCollection& operator=(::Editor::ServiceProviderCollection const&) = default;

    ::Editor::ServiceProviderCollection& operator=(::Editor::ServiceProviderCollection&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
