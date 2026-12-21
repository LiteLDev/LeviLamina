#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class EditorPlayerServiceProvider; }
namespace Editor::ScriptModule { class ScriptClipboardItem; }
namespace Editor::Services { class EditorJigsawServiceProvider; }
namespace Editor::Services { struct EditorJigsawSection; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct Error; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptJigsawService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptJigsawService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb79eff;
    ::ll::UntypedStorage<8, 24> mUnk80a348;
    ::ll::UntypedStorage<8, 16> mUnk85feb5;
    ::ll::UntypedStorage<8, 16> mUnk58d5b2;
    ::ll::UntypedStorage<8, 16> mUnk211ff1;
    ::ll::UntypedStorage<8, 16> mUnk68914c;
    ::ll::UntypedStorage<8, 16> mUnke940bf;
    ::ll::UntypedStorage<8, 8>  mUnk3cb6cd;
    ::ll::UntypedStorage<8, 24> mUnk5b8b86;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptJigsawService(
        ::Editor::Services::EditorJigsawServiceProvider* jigsawService,
        ::Editor::EditorPlayerServiceProvider*           playerService,
        ::Scripting::WeakLifetimeScope const&            scope
    );

    MCNAPI ~ScriptJigsawService();

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::Promise<::std::vector<::Editor::Services::EditorJigsawSection>, ::Scripting::Error>>
    generateJigsaw(
        ::std::string const&                               registryName,
        ::std::string const&                               startingPool,
        ::std::string const&                               startTarget,
        ::Vec3 const&                                      seed,
        int                                                depth,
        int                                                maxHorizontalDistanceFromCenter,
        bool                                               validateRegistry,
        ::Editor::ScriptModule::ScriptClipboardItem const& clipboardItem,
        ::Scripting::ScriptObjectFactory&                  factory
    );

    MCNAPI ::Editor::ScriptModule::ScriptJigsawService& operator=(::Editor::ScriptModule::ScriptJigsawService&& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptJigsawService(::Editor::ScriptModule::ScriptJigsawService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptJigsawService& operator=(ScriptJigsawService const&);
    ScriptJigsawService();
    ScriptJigsawService(ScriptJigsawService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindEditorJigsawSection();

    MCNAPI static ::Scripting::InterfaceBinding bindEditorRegistryFile();

    MCNAPI static ::Scripting::InterfaceBinding bindJigsawBlockData();

    MCNAPI static ::Scripting::EnumBinding bindJigsawJointType();

    MCNAPI static ::Scripting::EnumBinding bindJigsawJsonType();

    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::Services::EditorJigsawServiceProvider* jigsawService,
        ::Editor::EditorPlayerServiceProvider*           playerService,
        ::Scripting::WeakLifetimeScope const&            scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
