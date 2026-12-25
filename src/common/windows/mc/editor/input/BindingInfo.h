#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Input {

struct BindingInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk6dc3fe;
    ::ll::UntypedStorage<1, 1>  mUnk4e23d1;
    ::ll::UntypedStorage<8, 40> mUnk7bcffe;
    ::ll::UntypedStorage<8, 40> mUnkefb332;
    ::ll::UntypedStorage<8, 40> mUnk572de1;
    ::ll::UntypedStorage<4, 8>  mUnkddc953;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BindingInfo(
        ::std::string                  label,
        bool                           canRebind,
        ::std::optional<::std::string> tooltip,
        ::std::optional<::std::string> actionId,
        ::std::optional<::std::string> bindingCategory,
        ::std::optional<int>           bindingPriority
    );
#endif

    MCNAPI ~BindingInfo();

    MCNAPI ::Editor::Input::BindingInfo& operator=(::Editor::Input::BindingInfo const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BindingInfo() = default;

#if defined(LL_PLAT_S)
    BindingInfo(
        ::std::string                  label,
        bool                           canRebind,
        ::std::optional<::std::string> tooltip,
        ::std::optional<::std::string> actionId,
        ::std::optional<::std::string> bindingCategory,
        ::std::optional<int>           bindingPriority
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BindingInfo(BindingInfo const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string                  label,
        bool                           canRebind,
        ::std::optional<::std::string> tooltip,
        ::std::optional<::std::string> actionId,
        ::std::optional<::std::string> bindingCategory,
        ::std::optional<int>           bindingPriority
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Input

namespace Editor::Input {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::Editor::Input::BindingInfo const&, ::Editor::Input::BindingInfo const&);
// NOLINTEND

} // namespace Editor::Input
