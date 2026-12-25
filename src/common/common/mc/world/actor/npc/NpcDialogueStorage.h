#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResourcePackManager;
struct NpcDialogueScene;
// clang-format on

class NpcDialogueStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::NpcDialogueScene> mScenes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::NpcDialogueScene* getScene(::std::string const& sceneName);
#endif

    MCNAPI ::NpcDialogueScene const* getScene(::std::string const& sceneName) const;

    MCNAPI void init(::ResourcePackManager& resourcePackManager);
    // NOLINTEND
};
