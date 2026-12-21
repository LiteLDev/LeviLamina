#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleMinecraft { struct ScriptInvalidActorError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageInterface; }
namespace ScriptModuleMinecraft { struct ScriptTitleDisplayOptions; }
namespace Scripting { struct ArgumentOutOfBoundsError; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptScreenDisplay {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mEntityRef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptScreenDisplay(::Player const& player);

    MCNAPI explicit ScriptScreenDisplay(::WeakEntityRef const& playerRef);

    MCNAPI bool _isValid() const;
#endif

    MCNAPI ::Scripting::
        Result<void, ::ScriptModuleMinecraft::ScriptRawMessageError, ::ScriptModuleMinecraft::ScriptInvalidActorError>
        setActionBar(
            ::std::variant<
                ::std::string,
                ::ScriptModuleMinecraft::ScriptRawMessageInterface,
                ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>>> const&
                text
        ) const;

    MCNAPI ::Scripting::Result_deprecated<void> setActionBar_V010(
        ::std::variant<
            ::std::string,
            ::ScriptModuleMinecraft::ScriptRawMessageInterface,
            ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>>> const&
            text
    ) const;

    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptRawMessageError,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::Scripting::ArgumentOutOfBoundsError>
    setTitle(
        ::std::variant<
            ::std::string,
            ::ScriptModuleMinecraft::ScriptRawMessageInterface,
            ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>>> const&
                                                                            title,
        ::std::optional<::ScriptModuleMinecraft::ScriptTitleDisplayOptions> options
    ) const;

    MCNAPI ::Scripting::
        Result<void, ::ScriptModuleMinecraft::ScriptRawMessageError, ::ScriptModuleMinecraft::ScriptInvalidActorError>
        updateSubtitle(
            ::std::variant<
                ::std::string,
                ::ScriptModuleMinecraft::ScriptRawMessageInterface,
                ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>>> const&
                subtitle
        ) const;

    MCNAPI ::Scripting::Result_deprecated<void> updateSubtitle_V010(
        ::std::variant<
            ::std::string,
            ::ScriptModuleMinecraft::ScriptRawMessageInterface,
            ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>>> const&
            subtitle
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageError> _getJsonString(
        ::Player& player,
        ::std::variant<
            ::std::string,
            ::ScriptModuleMinecraft::ScriptRawMessageInterface,
            ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>>> const&
            text
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptScreenDisplay(::Player const& player);

    explicit ScriptScreenDisplay(::WeakEntityRef const& playerRef);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptScreenDisplay();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::Result<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageError> _getJsonString(
        ::Player& player,
        ::std::variant<
            ::std::string,
            ::ScriptModuleMinecraft::ScriptRawMessageInterface,
            ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>>> const&
            text
    );
#endif

    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player const& player);

    MCNAPI void* $constructor(::WeakEntityRef const& playerRef);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
