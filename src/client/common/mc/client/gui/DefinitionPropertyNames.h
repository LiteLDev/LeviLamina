#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ControlPropertyNames.h"

namespace UI::Resources {

struct DefinitionPropertyNames {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                   defName;
    ::std::string const                   defNamespace;
    ::std::vector<::std::string> const    defTextures;
    ::std::vector<::std::string> const    defProperties;
    ::UI::Resources::ControlPropertyNames defControls;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DefinitionPropertyNames(::UI::Resources::DefinitionPropertyNames const&);

    MCNAPI ~DefinitionPropertyNames();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DefinitionPropertyNames& operator=(DefinitionPropertyNames const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UI::Resources::DefinitionPropertyNames const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace UI::Resources
