#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/world/level/AgentCapabilities.h"
#include "mc/world/level/EducationLocalLevelSettings.h"
#include "mc/world/level/ExternalLinkSettings.h"

// auto generated forward declare list
// clang-format off
class LevelLooseFileStorage;
struct CommandFlag;
// clang-format on

struct EducationLevelSettings {
public:
    // EducationLevelSettings inner types define
    using CommandOverrideFunctor =
        ::std::function<void(::std::string const&, ::CommandFlag&, ::CommandPermissionLevel&)>;

#if !defined(LL_PLAT_A)
    using HiddenCommands = ::std::string;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             codeBuilderDefaultUri;
    ::std::string                             codeBuilderTitle;
    bool                                      canResizeCodeBuilder;
    bool                                      disableLegacyTitleBar;
    ::std::string                             postProcessFilter;
    ::std::string                             screenshotBorderResourcePath;
    ::std::unordered_map<::std::string, uint> hiddenCommands;
    ::EducationLocalLevelSettings             localSettings;
    ::std::optional<::AgentCapabilities>      agentCapabilities;
    ::std::optional<::ExternalLinkSettings>   externalLinkSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EducationLevelSettings(::EducationLevelSettings const&);

    MCNAPI ~EducationLevelSettings();

    MCNAPI ::std::function<void(::std::string const&, ::CommandFlag&, ::CommandPermissionLevel&)>
    getCommandOverrideFunctor() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getScreenShotBorderPath() const;
#endif

    MCNAPI ::EducationLevelSettings& operator=(::EducationLevelSettings const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::EducationLevelSettings> load(::LevelLooseFileStorage const& storage);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& DEFAULT_BORDER_PATH();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::EducationLevelSettings const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
