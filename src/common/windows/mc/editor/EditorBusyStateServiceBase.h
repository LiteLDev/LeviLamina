#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorBusyStateServiceBase : public ::Editor::Services::IEditorService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 120> mUnk63126d;
    ::ll::UntypedStorage<8, 16>  mUnkc815f0;
    ::ll::UntypedStorage<8, 16>  mUnk608cc2;
    ::ll::UntypedStorage<1, 1>   mUnkf75508;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorBusyStateServiceBase() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual bool _writeCursor(bool shown) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorBusyStateServiceBase(
        ::Editor::ServiceProviderCollection&                       providers,
        ::std::function<::std::chrono::steady_clock::time_point()> now
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorBusyStateServiceBase& operator=(EditorBusyStateServiceBase const&);
    EditorBusyStateServiceBase();
    EditorBusyStateServiceBase(EditorBusyStateServiceBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::ServiceProviderCollection&                       providers,
        ::std::function<::std::chrono::steady_clock::time_point()> now
    );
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

    MCNAPI ::Scripting::Result_deprecated<void> $quit();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Services
