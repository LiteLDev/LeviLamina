#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/script_core/script_engine/scripting/ModuleDescriptor.h"

class ScriptPluginResult {
public:
    // ScriptPluginResult inner types declare
    // clang-format off
    struct Error;
    struct Info;
    struct Verbose;
    struct Warning;
    // clang-format on

    // ScriptPluginResult inner types define
    struct Error {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string message;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Error();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct Info {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string message;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Info();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct Verbose {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string message;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Verbose();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct Warning {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string message;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Warning();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PackIdVersion const                        mPackId;
    ::Scripting::ModuleDescriptor const          mDescriptor;
    ::std::vector<::ScriptPluginResult::Error>   mErrors;
    ::std::vector<::ScriptPluginResult::Warning> mWarnings;
    ::std::vector<::ScriptPluginResult::Info>    mInfos;
    ::std::vector<::ScriptPluginResult::Verbose> mVerboses;
    ::std::chrono::microseconds                  mRunDuration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPluginResult(::ScriptPluginResult&&);

    MCNAPI ~ScriptPluginResult();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ScriptPluginResult::Error> const& getErrors() const;

    MCNAPI ::Scripting::ModuleDescriptor const& getModuleDescriptor() const;

    MCNAPI ::std::chrono::microseconds getRunDuration() const;

    MCNAPI ::std::vector<::ScriptPluginResult::Warning> const& getWarnings() const;
#endif

    MCNAPI void logError(::std::string const& error);

    MCNAPI void logInfo(::std::string const& info);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPluginResult(::PackIdVersion, ::Scripting::ModuleDescriptor const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPluginResult& operator=(ScriptPluginResult const&);
    ScriptPluginResult();
    ScriptPluginResult(ScriptPluginResult const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptPluginResult&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
