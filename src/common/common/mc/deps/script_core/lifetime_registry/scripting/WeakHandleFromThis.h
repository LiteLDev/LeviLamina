#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakFromThisBase.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Editor::ScriptModule { class ScriptAnnotationManager; }
namespace Editor::ScriptModule { class ScriptBlockPalette; }
namespace Editor::ScriptModule { class ScriptBlockPaletteService; }
namespace Editor::ScriptModule { class ScriptBlockUtilityService; }
namespace Editor::ScriptModule { class ScriptBlockUtilityShapeVolumeOptionsCone; }
namespace Editor::ScriptModule { class ScriptBlockUtilityShapeVolumeOptionsCuboid; }
namespace Editor::ScriptModule { class ScriptBlockUtilityShapeVolumeOptionsCylinder; }
namespace Editor::ScriptModule { class ScriptBlockUtilityShapeVolumeOptionsEllipsoid; }
namespace Editor::ScriptModule { class ScriptBlockUtilityShapeVolumeOptionsPyramid; }
namespace Editor::ScriptModule { class ScriptBlockUtilityTaskService; }
namespace Editor::ScriptModule { class ScriptClipboardItem; }
namespace Editor::ScriptModule { class ScriptClipboardService; }
namespace Editor::ScriptModule { class ScriptCursorService; }
namespace Editor::ScriptModule { class ScriptCustomBiomeSource; }
namespace Editor::ScriptModule { class ScriptDataStoreAfterEvents; }
namespace Editor::ScriptModule { class ScriptDataStoreService; }
namespace Editor::ScriptModule { class ScriptDataTransferService; }
namespace Editor::ScriptModule { class ScriptEditorConstants; }
namespace Editor::ScriptModule { class ScriptExtensionContextAfterEvents; }
namespace Editor::ScriptModule { class ScriptFeatureFlagService; }
namespace Editor::ScriptModule { class ScriptFloodSession; }
namespace Editor::ScriptModule { class ScriptFloodToolBridge; }
namespace Editor::ScriptModule { class ScriptGuidePlaneManager; }
namespace Editor::ScriptModule { class ScriptIBlockPaletteItem; }
namespace Editor::ScriptModule { class ScriptInternalPlayerServiceContext; }
namespace Editor::ScriptModule { class ScriptJigsawService; }
namespace Editor::ScriptModule { class ScriptLeasedAnnotationInstance; }
namespace Editor::ScriptModule { class ScriptLoggingService; }
namespace Editor::ScriptModule { class ScriptMinimapItem; }
namespace Editor::ScriptModule { class ScriptMinimapService; }
namespace Editor::ScriptModule { class ScriptPendingTransaction; }
namespace Editor::ScriptModule { class ScriptPersistenceGroup; }
namespace Editor::ScriptModule { class ScriptPersistenceGroupItem; }
namespace Editor::ScriptModule { class ScriptPlayerInputService; }
namespace Editor::ScriptModule { class ScriptPrefabInstanceTransactionOperation; }
namespace Editor::ScriptModule { class ScriptPrefabInstanceTransactionOperationHandler; }
namespace Editor::ScriptModule { class ScriptPrefabService; }
namespace Editor::ScriptModule { class ScriptPrefabTemplate; }
namespace Editor::ScriptModule { class ScriptPrefabTemplateInstance; }
namespace Editor::ScriptModule { class ScriptPrefabTemplateInstanceStructure; }
namespace Editor::ScriptModule { class ScriptPrefabTemplateStructure; }
namespace Editor::ScriptModule { class ScriptProjectAfterEvents; }
namespace Editor::ScriptModule { class ScriptProjectRegion; }
namespace Editor::ScriptModule { class ScriptRealmsService; }
namespace Editor::ScriptModule { class ScriptSelectionContainer; }
namespace Editor::ScriptModule { class ScriptSelectionService; }
namespace Editor::ScriptModule { class ScriptSettingsService; }
namespace Editor::ScriptModule { class ScriptTransactionHandler; }
namespace Editor::ScriptModule { class ScriptTransactionManagerService; }
namespace Editor::ScriptModule { class ScriptUserDefinedTransactionOperationHandler; }
namespace Editor::ScriptModule { class ScriptVolumeListTransactionOperationHandler; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetComponentBase; }
namespace Editor::ScriptModule { class ScriptWidgetGroup; }
namespace Editor::ScriptModule { class ScriptWidgetService; }
#endif
namespace ScriptLiveEventsUtilities { class ScriptLiveEventsUtilitiesAfterEvents; }
namespace ScriptModuleDebugUtilities { class ScriptDebugDrawer; }
namespace ScriptModuleMinecraft { class IScriptWorldBeforeEvents; }
namespace ScriptModuleMinecraft { class ScriptActorIterator; }
namespace ScriptModuleMinecraft { class ScriptActorTypeIterator; }
namespace ScriptModuleMinecraft { class ScriptBlockLocationIterator; }
namespace ScriptModuleMinecraft { class ScriptBlockPermutation; }
namespace ScriptModuleMinecraft { class ScriptBlockVolumeBase; }
namespace ScriptModuleMinecraft { class ScriptContainerWrapper; }
namespace ScriptModuleMinecraft { class ScriptDynamicPropertiesDefinition; }
namespace ScriptModuleMinecraft { class ScriptItemComponentRegistry; }
namespace ScriptModuleMinecraft { class ScriptMolangVariableMap; }
namespace ScriptModuleMinecraft { class ScriptPlayerIterator; }
namespace ScriptModuleMinecraft { class ScriptPrimitiveManager; }
namespace ScriptModuleMinecraft { class ScriptScoreboard; }
namespace ScriptModuleMinecraft { class ScriptSoundDefinitionRegistry; }
namespace ScriptModuleMinecraft { class ScriptStructureManager; }
namespace ScriptModuleMinecraft { class ScriptSystemAfterEvents; }
namespace ScriptModuleMinecraft { class ScriptSystemBeforeEvents; }
namespace ScriptModuleMinecraft { class ScriptWorldAfterEvents; }
namespace ScriptModuleMinecraftNet { class ScriptNetworkBeforeEvents; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketClient; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketClientEvents; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketFactory; }
namespace ScriptModuleMinecraftNet { struct ScriptNetRequest; }
namespace ScriptModuleMinecraftRealmsAdmin { class ScriptRealmsAfterEvents; }
namespace ScriptModuleMinecraftServerUI { class ScriptActionFormData; }
namespace ScriptModuleMinecraftServerUI { class ScriptCustomForm; }
namespace ScriptModuleMinecraftServerUI { class ScriptForm; }
namespace ScriptModuleMinecraftServerUI { class ScriptMessageBox; }
namespace ScriptModuleMinecraftServerUI { class ScriptMessageFormData; }
namespace ScriptModuleMinecraftServerUI { class ScriptModalFormData; }
namespace ScriptModuleParties { class ScriptPartiesAfterEvents; }
namespace ScriptModuleServerAdmin { class ScriptAdminBeforeEvents; }
namespace ScriptModuleServerAdmin { class ScriptSecretString; }
// clang-format on

namespace Scripting {

template <typename T0>
class WeakHandleFromThis {};

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptAnnotationManager> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk3daa6d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockPalette> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk26b6f5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockPaletteService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk81e8dc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockUtilityService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc26e35;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockUtilityShapeVolumeOptionsCone>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcd226e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockUtilityShapeVolumeOptionsCuboid>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc4c832;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockUtilityShapeVolumeOptionsCylinder>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk6e9be2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockUtilityShapeVolumeOptionsEllipsoid>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkf0e967;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockUtilityShapeVolumeOptionsPyramid>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk12ff06;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockUtilityTaskService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1a30d9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptClipboardItem> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkbfb9c9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptClipboardService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka4e065;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptCursorService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk883509;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptCustomBiomeSource> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnke1618d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptDataStoreAfterEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcece63;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptDataStoreService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5bbe8f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptDataTransferService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk6d3dea;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptEditorConstants> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka857e3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptExtensionContextAfterEvents>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk7afb2a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptFeatureFlagService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb6e03b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptFloodSession> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk46c2ba;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptFloodToolBridge> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk8a83fb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptGuidePlaneManager> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk420fc9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptIBlockPaletteItem> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka728cc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptInternalPlayerServiceContext>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk84a251;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptJigsawService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk6e726a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptLeasedAnnotationInstance>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk530c5e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptLoggingService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5f30dd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptMinimapItem> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk408c88;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptMinimapService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcfd489;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPendingTransaction> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk3470a9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPersistenceGroup> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5deb60;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPersistenceGroupItem> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk46e507;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPlayerInputService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkebbdc7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperation>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkda9ed5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperationHandler>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2f3138;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkbe5707;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplate> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk75f724;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplateInstance> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk490092;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplateInstanceStructure>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb96340;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplateStructure> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk4df966;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptProjectAfterEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk324f35;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptProjectRegion> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnke0d764;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptRealmsService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkffa4e6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptSelectionContainer> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka1e2b4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptSelectionService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkeb8867;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptSettingsService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkac5a94;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptTransactionHandler> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk61a8fe;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptTransactionManagerService>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk52ca1d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptUserDefinedTransactionOperationHandler>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb6aa3e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptVolumeListTransactionOperationHandler>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk275a99;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptWidget> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkeeca67;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptWidgetComponentBase> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1c7fd0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptWidgetGroup> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkf27fc4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class WeakHandleFromThis<::Editor::ScriptModule::ScriptWidgetService> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkd20ddc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
    // NOLINTEND
};
#endif

template <>
class WeakHandleFromThis<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkd2ac6b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleDebugUtilities::ScriptDebugDrawer> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk6f24e5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::IScriptWorldBeforeEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka1d3af;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptActorIterator> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk20f378;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptActorTypeIterator> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk42481c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptBlockLocationIterator> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkbc08d2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptBlockPermutation> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk4a49d1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptBlockVolumeBase> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk795f85;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptContainerWrapper> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk16c027;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptDynamicPropertiesDefinition>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkecd1d2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptItemComponentRegistry> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk4b9d4c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptMolangVariableMap> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk4b5cb1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptPlayerIterator> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk3d76af;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptPrimitiveManager> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk7e8872;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptScoreboard> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5c86a1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptSoundDefinitionRegistry>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5cf05f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptStructureManager> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnke76c85;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptSystemAfterEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk20f594;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptSystemBeforeEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkd2cb84;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraft::ScriptWorldAfterEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5d7fc2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptNetworkBeforeEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkccc142;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptWebSocketClient> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkd8f609;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptWebSocketClientEvents>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk89da22;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptWebSocketFactory> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkf5694b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk7f8fb2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptActionFormData> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkab0515;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptCustomForm> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk64b3fc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptForm> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk40eabf;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptMessageBox> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkf41de3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptMessageFormData>
: public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc2a1f8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptModalFormData> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk729b85;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleParties::ScriptPartiesAfterEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk52b32d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleServerAdmin::ScriptAdminBeforeEvents> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkf01d69;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleServerAdmin::ScriptSecretString> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk521f57;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

template <>
class WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptNetRequest> : public ::Scripting::WeakFromThisBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk98189c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakHandleFromThis& operator=(WeakHandleFromThis const&);
    WeakHandleFromThis();
#endif
    // NOLINTEND
};

} // namespace Scripting
