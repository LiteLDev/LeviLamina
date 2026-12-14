#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Input { class KeyBinding; }
namespace Editor::Input { struct BindingInfo; }
// clang-format on

namespace Editor::Input {

class ContextKeyBinding {
public:
    // ContextKeyBinding inner types define
    using OnModifiedFn =
        ::std::function<void(::Editor::Input::KeyBinding const&, ::Editor::Input::KeyBinding const&, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12>  mUnkc235d1;
    ::ll::UntypedStorage<4, 16>  mUnk6df290;
    ::ll::UntypedStorage<8, 176> mUnka71a56;
    ::ll::UntypedStorage<8, 64>  mUnk3ae8d6;
    ::ll::UntypedStorage<4, 8>   mUnk109c75;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ContextKeyBinding(
        ::Editor::Input::KeyBinding const&                                                                  binding,
        ::Editor::Input::BindingInfo const&                                                                 info,
        ::std::function<void(::Editor::Input::KeyBinding const&, ::Editor::Input::KeyBinding const&, bool)> modifiedFn
    );

    MCNAPI ~ContextKeyBinding();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContextKeyBinding(
        ::Editor::Input::KeyBinding const&,
        ::std::function<void(::Editor::Input::KeyBinding const&, ::Editor::Input::KeyBinding const&, bool)>
    );

#if defined(LL_PLAT_S)
    ContextKeyBinding(
        ::Editor::Input::KeyBinding const&                                                                  binding,
        ::Editor::Input::BindingInfo const&                                                                 info,
        ::std::function<void(::Editor::Input::KeyBinding const&, ::Editor::Input::KeyBinding const&, bool)> modifiedFn
    );

    ~ContextKeyBinding() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ContextKeyBinding& operator=(ContextKeyBinding const&);
    ContextKeyBinding();
#endif

#if defined(LL_PLAT_C)
    ContextKeyBinding& operator=(ContextKeyBinding const&);
    ContextKeyBinding();
    ContextKeyBinding(ContextKeyBinding const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Editor::Input::KeyBinding const&                                                                  binding,
        ::Editor::Input::BindingInfo const&                                                                 info,
        ::std::function<void(::Editor::Input::KeyBinding const&, ::Editor::Input::KeyBinding const&, bool)> modifiedFn
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::Input
