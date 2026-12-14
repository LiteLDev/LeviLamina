#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IScriptDedicatedServerUtils;
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptInvalidActorError; }
namespace ScriptModuleServerAdmin { class ScriptAllowListModificationError; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleServerAdmin {

class ScriptAllowList : public ::ll::IndirectReturn<ScriptAllowList> {
public:
    // ScriptAllowList inner types declare
    // clang-format off
    struct AllowListEntry;
    struct AllowListEntryNameInfo;
    // clang-format on

    // ScriptAllowList inner types define
    using AllowListEntryArgument = ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>,
        ::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntryNameInfo>;

    using AllowListModificationResult = ::Scripting::Result<
        void,
        ::ScriptModuleServerAdmin::ScriptAllowListModificationError,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::Scripting::InvalidArgumentError>;

    struct AllowListEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk1794e3;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkeabd74;
        ::ll::UntypedStorage<1, 1>                     mUnk1004a0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool operator==(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntry const&) const;

#if defined(LL_PLAT_A)
        MCNAPI AllowListEntry(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntry const&);

        MCNAPI ~AllowListEntry();

        MCNAPI ::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntry&
        operator=(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntry const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AllowListEntry& operator=(AllowListEntry const&);
        AllowListEntry();
#endif

#if defined(LL_PLAT_A)
        AllowListEntry();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntry const&);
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

    struct AllowListEntryNameInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk71cf9b;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk3db722;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool operator==(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntryNameInfo const&) const;

#if defined(LL_PLAT_A)
        MCNAPI AllowListEntryNameInfo(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntryNameInfo const&);

        MCNAPI ~AllowListEntryNameInfo();

        MCNAPI ::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntryNameInfo&
        operator=(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntryNameInfo const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AllowListEntryNameInfo& operator=(AllowListEntryNameInfo const&);
        AllowListEntryNameInfo();
#endif

#if defined(LL_PLAT_A)
        AllowListEntryNameInfo();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ScriptModuleServerAdmin::ScriptAllowList::AllowListEntryNameInfo const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd732a7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptAllowList(::IScriptDedicatedServerUtils&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAllowList& operator=(ScriptAllowList const&);
    ScriptAllowList();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin
