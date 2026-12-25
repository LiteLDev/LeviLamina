#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/script_core/runtime/watchdog/scripting/WatchdogSettings.h"
#include "mc/scripting/ScriptPackConfigurationManager.h"
#include "mc/scripting/debugger/ScriptDebuggerSettings.h"
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class IScriptDedicatedServerUtils;
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

struct ScriptSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx const> mCerealContext;
    ::ScriptPackConfigurationManager                             mPackConfigurationManager;
    bool                                                         mEnabled;
    bool                                                         mEnableEditorModules;
    ::BaseGameVersion                                            mBaseGameVersion;
    ::ScriptDebuggerSettings                                     mDebuggerSettings;
    ::std::vector<::mce::UUID>                                   mExcludedScriptModules;
    ::std::optional<::Scripting::WatchdogSettings>               mWatchdogSettings;
    bool                                                         mDiagnosticsAutoStart;
    ::std::optional<uint>                                        mMaxDiagnosticsCaptureFiles;
    ::std::optional<uint>                                        mMaxDiagnosticsCaptureFileSize;
    ::std::optional<uint>                                        mMaxEventsPerWindow;
    ::std::optional<::std::chrono::seconds>                      mRateLimitWindow;
    ::IScriptDedicatedServerUtils*                               mDedicatedServerUtils;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptSettings();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
