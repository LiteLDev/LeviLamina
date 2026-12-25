#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptClientFilesystemService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk96377b;
    ::ll::UntypedStorage<8, 16> mUnkdc5e22;
    ::ll::UntypedStorage<1, 1>  mUnk4f290c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptClientFilesystemService(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptClientFilesystemService() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptClientFilesystemService& operator=(ScriptClientFilesystemService const&);
    ScriptClientFilesystemService();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
