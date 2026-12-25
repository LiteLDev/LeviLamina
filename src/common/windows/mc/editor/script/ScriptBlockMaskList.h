#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::BlockMask { class BlockMaskList; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptBlockMaskList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk2ccddc;
    ::ll::UntypedStorage<8, 24> mUnkd2c7a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptBlockMaskList();

    MCNAPI ::Scripting::Result_deprecated<::Editor::BlockMask::BlockMaskList> getBlockMaskList() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockMaskList& operator=(ScriptBlockMaskList const&);
    ScriptBlockMaskList();
    ScriptBlockMaskList(ScriptBlockMaskList const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::EnumBinding bindEnums();

    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
