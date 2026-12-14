#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/IScriptPluginSource.h"

// auto generated forward declare list
// clang-format off
class PackInstance;
class PackManifest;
namespace Core { class Path; }
// clang-format on

class ScriptPluginPackSource : public ::IScriptPluginSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkace523;
    ::ll::UntypedStorage<8, 8>                     mUnkcd53db;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::PackManifest const& getManifest() /*override*/;

    virtual ::std::vector<::std::string> enumerateScripts(::std::string const& extension) /*override*/;

    virtual ::std::optional<::std::string> loadScript(::std::string const& path) /*override*/;

    virtual ::std::string removeRootFromPath(::std::string const& path) /*override*/;

    virtual ~ScriptPluginPackSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Core::Path _removeRootFromPath(::Core::Path const& pathIn);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPluginPackSource(::std::string const&, ::PackInstance const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPluginPackSource& operator=(ScriptPluginPackSource const&);
    ScriptPluginPackSource();
    ScriptPluginPackSource(ScriptPluginPackSource const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::PackManifest const& $getManifest();

    MCNAPI ::std::vector<::std::string> $enumerateScripts(::std::string const& extension);

    MCNAPI ::std::optional<::std::string> $loadScript(::std::string const& path);

    MCNAPI ::std::string $removeRootFromPath(::std::string const& path);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
