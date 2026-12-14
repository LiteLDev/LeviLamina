#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class IEditorService : public ::Bedrock::EnableNonOwnerReferences {
public:
    // IEditorService inner types define
    enum class State : int {
        Uninitialized = 0,
        Initialized   = 1,
        Ready         = 2,
        Started       = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9339be;
    ::ll::UntypedStorage<1, 1> mUnk268624;
    ::ll::UntypedStorage<4, 4> mUnkbd7fd6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IEditorService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() = 0;

    virtual ::Scripting::Result_deprecated<void> ready();

    virtual ::Scripting::Result_deprecated<void> preStartTick();

    virtual ::Scripting::Result_deprecated<void> start();

    virtual ::Scripting::Result_deprecated<void> quit() = 0;

    virtual ::std::string_view getServiceName() const = 0;

    virtual bool isServiceInitialized() const;

    virtual bool isServiceReady() const;

    virtual bool isServiceStarted() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IEditorService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IEditorService& operator=(IEditorService const&);
    IEditorService();
    IEditorService(IEditorService const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $preStartTick();

    MCNAPI ::Scripting::Result_deprecated<void> $start();

    MCNAPI bool $isServiceInitialized() const;

    MCNAPI bool $isServiceReady() const;

    MCNAPI bool $isServiceStarted() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Services
