#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IScriptDedicatedServerUtils;
namespace ScriptModuleServerAdmin { class ScriptLevelStorageSaveStateChangeError; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
// clang-format on

namespace ScriptModuleServerAdmin {

class ScriptLevelStorage : public ::ll::IndirectReturn<ScriptLevelStorage> {
public:
    // ScriptLevelStorage inner types declare
    // clang-format off
    struct ScriptLevelStorageQuerySnapshotFile;
    // clang-format on

    // ScriptLevelStorage inner types define
    struct ScriptLevelStorageQuerySnapshotFile {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7f1881;
        ::ll::UntypedStorage<8, 8>                     mUnk2a9ee6;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScriptLevelStorageQuerySnapshotFile(::std::string const&, int64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScriptLevelStorageQuerySnapshotFile& operator=(ScriptLevelStorageQuerySnapshotFile const&);
        ScriptLevelStorageQuerySnapshotFile();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2042d2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptLevelStorage(::IScriptDedicatedServerUtils& serverUtils);
#endif

    MCNAPI ::Scripting::Promise<void, ::ScriptModuleServerAdmin::ScriptLevelStorageSaveStateChangeError>
    saveHold(::Scripting::ScriptObjectFactory& factory);

    MCNAPI ::Scripting::Promise<void, ::ScriptModuleServerAdmin::ScriptLevelStorageSaveStateChangeError>
    saveResume(::Scripting::ScriptObjectFactory& factory);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptLevelStorage(::IScriptDedicatedServerUtils& serverUtils);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLevelStorage& operator=(ScriptLevelStorage const&);
    ScriptLevelStorage();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& mod);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IScriptDedicatedServerUtils& serverUtils);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin
