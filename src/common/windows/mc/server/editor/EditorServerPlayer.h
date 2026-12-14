#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorPlayerCommon.h"

// auto generated forward declare list
// clang-format off
class PlayerEventCoordinator;
class ServerPlayer;
namespace Editor { struct EditorInitParams; }
namespace Scripting { template <typename T0> class Result_deprecated; }
template <typename T0> class optional_ref;
// clang-format on

namespace Editor {

class EditorServerPlayer : public ::Editor::EditorPlayerCommon {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkda617a;
    ::ll::UntypedStorage<8, 16> mUnka46233;
    ::ll::UntypedStorage<8, 16> mUnke875a7;
    ::ll::UntypedStorage<1, 1>  mUnk976dc4;
    ::ll::UntypedStorage<8, 8>  mUnkacc4c2;
    ::ll::UntypedStorage<8, 8>  mUnkd6c763;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorServerPlayer() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual bool canStart() const /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::optional_ref<::PlayerEventCoordinator> getPlayerEventCoordinator() /*override*/;

    virtual bool isClientSide() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorServerPlayer(::ServerPlayer&, ::gsl::not_null<::Editor::EditorInitParams*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorServerPlayer& operator=(EditorServerPlayer const&);
    EditorServerPlayer();
    EditorServerPlayer(EditorServerPlayer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI bool $canStart() const;

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::optional_ref<::PlayerEventCoordinator> $getPlayerEventCoordinator();

    MCNAPI bool $isClientSide() const;
    // NOLINTEND
};

} // namespace Editor
