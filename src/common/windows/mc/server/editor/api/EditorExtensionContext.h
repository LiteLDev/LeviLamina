#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::API { class EditorExtension; }
namespace Editor::Services { class BrushShapeManagerServiceProvider; }
namespace Editor::Services { class ClipboardServiceProvider; }
namespace Editor::Services { class EditorBlockPaletteServiceProvider; }
namespace Editor::Services { class EditorMinimapServiceProvider; }
namespace Editor::Services { class EditorSettingsServiceProvider; }
namespace Editor::Services { class ServerStructureServiceProvider; }
namespace Editor::Services { class TransactionManagerServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::API {

class EditorExtensionContext : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf764f6;
    ::ll::UntypedStorage<8, 24> mUnk9d45c9;
    ::ll::UntypedStorage<8, 32> mUnkb561d0;
    ::ll::UntypedStorage<8, 8>  mUnke52dc4;
    ::ll::UntypedStorage<8, 32> mUnkc711da;
    ::ll::UntypedStorage<8, 32> mUnk9ab2cb;
    ::ll::UntypedStorage<8, 32> mUnk5c6bed;
    ::ll::UntypedStorage<8, 32> mUnkaa4c10;
    ::ll::UntypedStorage<8, 32> mUnk967d2a;
    ::ll::UntypedStorage<8, 32> mUnkb1af1a;
    ::ll::UntypedStorage<8, 32> mUnkb79b3e;
    ::ll::UntypedStorage<8, 32> mUnk6f3060;
    ::ll::UntypedStorage<8, 32> mUnk9ae57c;
    ::ll::UntypedStorage<8, 32> mUnkf3b1aa;
    ::ll::UntypedStorage<8, 32> mUnk6bd9e8;
    ::ll::UntypedStorage<8, 32> mUnk7288ac;
    ::ll::UntypedStorage<8, 32> mUnkf4b749;
    ::ll::UntypedStorage<8, 32> mUnk3e5e25;
    ::ll::UntypedStorage<8, 32> mUnkb5c188;
    ::ll::UntypedStorage<1, 1>  mUnk907821;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorExtensionContext() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorExtensionContext(
        ::Player&                                                              player,
        ::Editor::ServiceProviderCollection&                                   serviceProviders,
        ::Editor::Services::EditorSettingsServiceProvider*                     settingsService,
        ::std::weak_ptr<::Editor::Services::TransactionManagerServiceProvider> transactionManager,
        ::std::weak_ptr<::Editor::Services::ClipboardServiceProvider>          clipboardServiceRef,
        ::Editor::Services::EditorBlockPaletteServiceProvider*                 blockPaletteService,
        ::Editor::Services::BrushShapeManagerServiceProvider*                  brushShapeService,
        ::std::weak_ptr<::Editor::Services::ServerStructureServiceProvider>    serverStructureServiceWeakRef,
        ::std::weak_ptr<::Editor::Services::EditorMinimapServiceProvider>      minimapServiceWeakRef,
        ::Scripting::WeakLifetimeScope                                         scope,
        ::Editor::API::EditorExtension&                                        extension
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorExtensionContext(::Editor::API::EditorExtensionContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorExtensionContext& operator=(EditorExtensionContext const&);
    EditorExtensionContext();
    EditorExtensionContext(EditorExtensionContext const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Player&                                                              player,
        ::Editor::ServiceProviderCollection&                                   serviceProviders,
        ::Editor::Services::EditorSettingsServiceProvider*                     settingsService,
        ::std::weak_ptr<::Editor::Services::TransactionManagerServiceProvider> transactionManager,
        ::std::weak_ptr<::Editor::Services::ClipboardServiceProvider>          clipboardServiceRef,
        ::Editor::Services::EditorBlockPaletteServiceProvider*                 blockPaletteService,
        ::Editor::Services::BrushShapeManagerServiceProvider*                  brushShapeService,
        ::std::weak_ptr<::Editor::Services::ServerStructureServiceProvider>    serverStructureServiceWeakRef,
        ::std::weak_ptr<::Editor::Services::EditorMinimapServiceProvider>      minimapServiceWeakRef,
        ::Scripting::WeakLifetimeScope                                         scope,
        ::Editor::API::EditorExtension&                                        extension
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::API
