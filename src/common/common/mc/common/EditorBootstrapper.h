#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if defined(LL_PLAT_C)
#include "mc/network/EditorConnectionJoinIntent.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class LevelData;
#endif
#if defined(LL_PLAT_A)
class PackCapability;
#endif
#if !defined(LL_PLAT_A)
namespace Bedrock { class ActivationArguments; }
#endif
// clang-format on

class EditorBootstrapper : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk9a3eaa;
    ::ll::UntypedStorage<1, 1> mUnk42942f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorBootstrapper() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isEditorModeEnabled() const;
#endif

#if defined(LL_PLAT_S)
    MCNAPI void logLoadedLevelType(::LevelData const& levelData, bool levelLoadSucceeded) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void processActivationArguments(::Bedrock::ActivationArguments const& args);
#endif

#if defined(LL_PLAT_S)
    MCNAPI void processLoadedLevel(::LevelData& levelData, bool levelLoadSucceeded, bool convertWorldToEditorProject);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorBootstrapper& operator=(EditorBootstrapper const&);
    EditorBootstrapper();
    EditorBootstrapper(EditorBootstrapper const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::PackCapability getPackCapability(::std::optional<bool> creator_editor_override);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& JOIN_INTENT_ARGUMENT_KEY();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::optional<::EditorConnectionJoinIntent>& msGlobalEditorJoinIntentOverride();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
