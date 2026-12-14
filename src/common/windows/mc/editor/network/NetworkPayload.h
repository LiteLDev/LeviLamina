#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { class AnnotationClientInitializedPayload; }
namespace Editor::Network { class AnnotationClientPlayerPositionUpdatePayload; }
namespace Editor::Network { class AnnotationDataPayload; }
namespace Editor::Network { class AnnotationMetadataPayload; }
namespace Editor::Network { class AnnotationRemovePayload; }
namespace Editor::Network { class AudioSettingsChangedPayload; }
namespace Editor::Network { class BindingCategoryRegisterPayload; }
namespace Editor::Network { class BindingCategoryUnregisterPayload; }
namespace Editor::Network { class BlockPaletteActivePaletteChangedPayload; }
namespace Editor::Network { class BlockPaletteChangedPayload; }
namespace Editor::Network { class BlockPaletteItemChangedPayload; }
namespace Editor::Network { class BlockPaletteRemovedPayload; }
namespace Editor::Network { class BlockPaletteSelectedIndexChangedPayload; }
namespace Editor::Network { class BlockPaletteStartHandshakeRequestPayload; }
namespace Editor::Network { class BlockPaletteStartHandshakeResponsePayload; }
namespace Editor::Network { class ClientEditorUIReadyPayload; }
namespace Editor::Network { class ClientPlayerReadyPayload; }
namespace Editor::Network { class ClientStartServicesHandshakeResponsePayload; }
namespace Editor::Network { class ClipboardItemChangePayload; }
namespace Editor::Network { class ClipboardServiceInitializationPayload; }
namespace Editor::Network { class CursorServiceChangeStatePayload; }
namespace Editor::Network { class CursorServiceCreateCursorPayload; }
namespace Editor::Network { class CursorServiceMovementPayload; }
namespace Editor::Network { class CursorServicePositionChangePayload; }
namespace Editor::Network { class CursorServiceViewDistanceChangePayload; }
namespace Editor::Network { class DataStoreEventPayload; }
namespace Editor::Network { class DataTransferServerChangeBiomeMappingPayload; }
namespace Editor::Network { class DataTransferServiceCreateSettingResponsePayload; }
namespace Editor::Network { class DataTransferServiceDataRequestResponsePayload; }
namespace Editor::Network { class DataTransferServiceDeferredExperimentEnabledPayload; }
namespace Editor::Network { class DataTransferServiceExportConfigsPayload; }
namespace Editor::Network { class DataTransferServiceExportConfigsResponsePayload; }
namespace Editor::Network { class DataTransferServiceIdentifiersRequestResponsePayload; }
namespace Editor::Network { class DataTransferServiceRegisterCollectionPayload; }
namespace Editor::Network { class DataTransferServiceRequestBiomeConfigPayload; }
namespace Editor::Network { class DataTransferServiceRequestBiomeConfigResponsePayload; }
namespace Editor::Network { class DataTransferServiceRequestDataPayload; }
namespace Editor::Network { class DataTransferServiceRequestDefaultBiomeConfigPayload; }
namespace Editor::Network { class DataTransferServiceRequestDefaultBiomeConfigResponsePayload; }
namespace Editor::Network { class DataTransferServiceRequestIdentifiersDataPayload; }
namespace Editor::Network { class DataTransferServiceSendClipboardDataPayload; }
namespace Editor::Network { class DataTransferServiceSendDataPayload; }
namespace Editor::Network { class DataTransferServiceSessionOpenClosePayload; }
namespace Editor::Network { class EditorIsRealmsServiceAvailablePayload; }
namespace Editor::Network { class EditorRealmsStatusPayload; }
namespace Editor::Network { class EditorReplicationClientInitPayload; }
namespace Editor::Network { class EditorReplicationContainerAddObjectPayload; }
namespace Editor::Network { class EditorReplicationContainerDeleteObjectPayload; }
namespace Editor::Network { class EditorReplicationDeletePayload; }
namespace Editor::Network { class EditorReplicationTriggerEventPayload; }
namespace Editor::Network { class EditorReplicationUpdatePayload; }
namespace Editor::Network { class EditorSessionLifecyclePayload; }
namespace Editor::Network { class FeatureFlagBulkSyncPayload; }
namespace Editor::Network { class FeatureFlagChangedPayload; }
namespace Editor::Network { class GraphicsSettingsChangedPayload; }
namespace Editor::Network { class GuidePlaneAddPayload; }
namespace Editor::Network { class GuidePlaneFullSyncPayload; }
namespace Editor::Network { class GuidePlaneRemovePayload; }
namespace Editor::Network { class GuidePlaneSetGlobalVisibilityPayload; }
namespace Editor::Network { class GuidePlaneUpdatePayload; }
namespace Editor::Network { class HotbarCollectionActiveCollectionChangedPayload; }
namespace Editor::Network { class HotbarCollectionActiveHotbarChangedPayload; }
namespace Editor::Network { class HotbarCollectionChangedPayload; }
namespace Editor::Network { class HotbarCollectionElementChangedPayload; }
namespace Editor::Network { class HotbarCollectionHotbarChangedPayload; }
namespace Editor::Network { class HotbarCollectionHotbarDisplayNameChangedPayload; }
namespace Editor::Network { class HotbarCollectionHotbarElementDisplayNameChangedPayload; }
namespace Editor::Network { class HotbarCollectionHotbarRemovedPayload; }
namespace Editor::Network { class HotbarCollectionRemovedPayload; }
namespace Editor::Network { class HotbarCollectionSelectedIndexChangedPayload; }
namespace Editor::Network { class HotbarCollectionStartHandshakeRequestPayload; }
namespace Editor::Network { class HotbarCollectionStartHandshakeResponsePayload; }
namespace Editor::Network { class InputViewportFocusPayload; }
namespace Editor::Network { class KeyBindingRegisterPayload; }
namespace Editor::Network { class KeyBindingStatePayload; }
namespace Editor::Network { class KeyBindingUnregisterPayload; }
namespace Editor::Network { class LogMessageListPayload; }
namespace Editor::Network { class LogMessagePayload; }
namespace Editor::Network { class MeshCommitCancelPayload; }
namespace Editor::Network { class MeshCommitRequestPayload; }
namespace Editor::Network { class MeshInfoSyncPayload; }
namespace Editor::Network { class MeshLoadRequestPayload; }
namespace Editor::Network { class MeshLoadResponsePayload; }
namespace Editor::Network { class MeshUnloadPayload; }
namespace Editor::Network { class MeshVoxelizeResultPayload; }
namespace Editor::Network { class MinimapActiveStatusPayload; }
namespace Editor::Network { class MinimapBiomeColorPayload; }
namespace Editor::Network { class MinimapFreeCenterPayload; }
namespace Editor::Network { class MinimapMapSizePayload; }
namespace Editor::Network { class MinimapMarkerSyncPayload; }
namespace Editor::Network { class MinimapTrackingModePayload; }
namespace Editor::Network { class MinimapUIVisibilityPayload; }
namespace Editor::Network { class MinimapViewTypePayload; }
namespace Editor::Network { class MinimapYLevelPayload; }
namespace Editor::Network { class ModeChangedPayload; }
namespace Editor::Network { class MouseBindingRegisterPayload; }
namespace Editor::Network { class MouseBindingUnregisterPayload; }
namespace Editor::Network { class MouseCursorIconPayload; }
namespace Editor::Network { class NativeBrushBlockChangeListPayload; }
namespace Editor::Network { class NativeBrushClientResponsePayload; }
namespace Editor::Network { class NativeBrushElevationPayload; }
namespace Editor::Network { class NativeBrushFlattenPayload; }
namespace Editor::Network { class NativeBrushInverseEraseModePayload; }
namespace Editor::Network { class NativeBrushItemDrawModePayload; }
namespace Editor::Network { class NativeBrushPaintEventPayload; }
namespace Editor::Network { class NativeBrushParameterChangePayload; }
namespace Editor::Network { class NativeBrushSetBrushBlockMaskPayload; }
namespace Editor::Network { class NativeBrushSetBrushShapeOffsetsPayload; }
namespace Editor::Network { class NativeBrushShapeVisiblePayload; }
namespace Editor::Network { class NativeBrushSwitchBrushPayload; }
namespace Editor::Network { class NativeBrushTerrainPayload; }
namespace Editor::Network { class PackExportWriteFilesPayload; }
namespace Editor::Network { class PackExportWriteFilesResponsePayload; }
namespace Editor::Network { class PersistenceGroupItemPayload; }
namespace Editor::Network { class PersistenceGroupPayload; }
namespace Editor::Network { class PersistenceQuerySharedGroupPayload; }
namespace Editor::Network { class PersistenceRequestGroupPayload; }
namespace Editor::Network { class PersistenceResponseGroupPayload; }
namespace Editor::Network { class PersistenceSharedGroupPayload; }
namespace Editor::Network { class PlayerMovementStatePayload; }
namespace Editor::Network { class PlayerZoomPayload; }
namespace Editor::Network { class PlaytestBeginSessionTransferPayload; }
namespace Editor::Network { class PlaytestBeginSessionTransferResponsePayload; }
namespace Editor::Network { class PrefabDBClientInitializedPayload; }
namespace Editor::Network { class PrefabDBClientPlayerPositionUpdatePayload; }
namespace Editor::Network { class PrefabDBClientUserClickInstancePayload; }
namespace Editor::Network { class PrefabDBServerGeneralCommandPayload; }
namespace Editor::Network { class PrefabDBServerInstanceCommandPayload; }
namespace Editor::Network { class PrefabDBServerVisibilityUpdatePayload; }
namespace Editor::Network { class RealmWorldDownloadResponsePayload; }
namespace Editor::Network { class RealmWorldListDownloadPayload; }
namespace Editor::Network { class RealmWorldSlotsDownloadPayload; }
namespace Editor::Network { class RealmWorldUploadResponsePayload; }
namespace Editor::Network { class RedoOperationPayload; }
namespace Editor::Network { class ReloadEditorClientPayload; }
namespace Editor::Network { class RequestDownloadWorldPayload; }
namespace Editor::Network { class RequestLoadRealmsWorldSlotsPayload; }
namespace Editor::Network { class RequestLoadRealmsWorldsPayload; }
namespace Editor::Network { class RequestUploadWorldPayload; }
namespace Editor::Network { class RestartServiceRequestRestartPayload; }
namespace Editor::Network { class RestartServiceRestartResponsePayload; }
namespace Editor::Network { class RpcCallPayload; }
namespace Editor::Network { class RpcResponsePayload; }
namespace Editor::Network { class SavePersistenceGroupPayload; }
namespace Editor::Network { class SelectionVolumeUpdate; }
namespace Editor::Network { class ServerScriptTeardownRebuildPayload; }
namespace Editor::Network { class ServerStartServicesHandshakeRequestPayload; }
namespace Editor::Network { class SpeedSettingsChangedPayload; }
namespace Editor::Network { class StructureCopyToClipboardPayload; }
namespace Editor::Network { class StructureDataCacheDeleteStructurePayload; }
namespace Editor::Network { class StructureDataCacheReleaseStructurePayload; }
namespace Editor::Network { class StructureDataCacheRequestStructurePayload; }
namespace Editor::Network { class StructureDataCacheStructureNotFoundPayload; }
namespace Editor::Network { class StructureDataCacheTemplateDataPayload; }
namespace Editor::Network { class StructureDataPayload; }
namespace Editor::Network { class StructureDeletePayload; }
namespace Editor::Network { class StructureDeleteResultPayload; }
namespace Editor::Network { class StructureDuplicatePayload; }
namespace Editor::Network { class StructureEditPayload; }
namespace Editor::Network { class StructureEditResultPayload; }
namespace Editor::Network { class StructureFromClipboardPayload; }
namespace Editor::Network { class StructureFromSelectionPayload; }
namespace Editor::Network { class StructureListPayload; }
namespace Editor::Network { class StructureMetadataListPayload; }
namespace Editor::Network { class StructureQueryPayload; }
namespace Editor::Network { class StructureQueryResultPayload; }
namespace Editor::Network { class StructureReplaceFromClipboardPayload; }
namespace Editor::Network { class StructureUpdateFromClipboardPayload; }
namespace Editor::Network { class ThemeSettingsChangedPayload; }
namespace Editor::Network { class ThemeSettingsCurrentThemeChangedPayload; }
namespace Editor::Network { class ThemeSettingsNewThemeCreatedPayload; }
namespace Editor::Network { class ThemeSettingsThemeColorUpdatedPayload; }
namespace Editor::Network { class ThemeSettingsThemeDeletedPayload; }
namespace Editor::Network { class ThumbnailCacheFetchReplyPayload; }
namespace Editor::Network { class ThumbnailCacheFetchRequestPayload; }
namespace Editor::Network { class ThumbnailCacheStorePayload; }
namespace Editor::Network { class UndoOperationPayload; }
namespace Editor::Network { class WidgetAddBoundingBoxComponentPayload; }
namespace Editor::Network { class WidgetAddClipboardComponentPayload; }
namespace Editor::Network { class WidgetAddEntityComponentPayload; }
namespace Editor::Network { class WidgetAddGizmoComponentPayload; }
namespace Editor::Network { class WidgetAddGridComponentPayload; }
namespace Editor::Network { class WidgetAddGuideSensorComponentPayload; }
namespace Editor::Network { class WidgetAddRenderPlaneComponentPayload; }
namespace Editor::Network { class WidgetAddRenderPrimComponentPayload; }
namespace Editor::Network { class WidgetAddSplineComponentPayload; }
namespace Editor::Network { class WidgetAddTextComponentPayload; }
namespace Editor::Network { class WidgetAddVolumeOutlineComponentPayload; }
namespace Editor::Network { class WidgetChangeRenderPrimComponentPayload; }
namespace Editor::Network { class WidgetComponentStateChangePayload; }
namespace Editor::Network { class WidgetCreateGroupPayload; }
namespace Editor::Network { class WidgetCreateWidgetPayload; }
namespace Editor::Network { class WidgetDeleteComponentPayload; }
namespace Editor::Network { class WidgetDeleteGroupPayload; }
namespace Editor::Network { class WidgetDeleteWidgetPayload; }
namespace Editor::Network { class WidgetGroupStateChangePayload; }
namespace Editor::Network { class WidgetStateChangePayload; }
// clang-format on

namespace Editor::Network {

template <typename T0>
class NetworkPayload {};

template <>
class NetworkPayload<::Editor::Network::AnnotationClientInitializedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::AnnotationClientPlayerPositionUpdatePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::AnnotationDataPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::AnnotationMetadataPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::AnnotationRemovePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::AudioSettingsChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BindingCategoryRegisterPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BindingCategoryUnregisterPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BlockPaletteActivePaletteChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BlockPaletteChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BlockPaletteItemChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BlockPaletteRemovedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BlockPaletteSelectedIndexChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BlockPaletteStartHandshakeRequestPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::BlockPaletteStartHandshakeResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ClientEditorUIReadyPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ClientPlayerReadyPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ClientStartServicesHandshakeResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ClipboardItemChangePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ClipboardServiceInitializationPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::CursorServiceChangeStatePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::CursorServiceCreateCursorPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::CursorServiceMovementPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::CursorServicePositionChangePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::CursorServiceViewDistanceChangePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataStoreEventPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServerChangeBiomeMappingPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceCreateSettingResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceDataRequestResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceDeferredExperimentEnabledPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceExportConfigsPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceExportConfigsResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceIdentifiersRequestResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceRegisterCollectionPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceRequestBiomeConfigPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceRequestBiomeConfigResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceRequestDataPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceRequestDefaultBiomeConfigPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceRequestDefaultBiomeConfigResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceRequestIdentifiersDataPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceSendClipboardDataPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceSendDataPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::DataTransferServiceSessionOpenClosePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorIsRealmsServiceAvailablePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorRealmsStatusPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorReplicationClientInitPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorReplicationContainerAddObjectPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorReplicationContainerDeleteObjectPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorReplicationDeletePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorReplicationTriggerEventPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorReplicationUpdatePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::EditorSessionLifecyclePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::FeatureFlagBulkSyncPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::FeatureFlagChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::GraphicsSettingsChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::GuidePlaneAddPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::GuidePlaneFullSyncPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::GuidePlaneRemovePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::GuidePlaneSetGlobalVisibilityPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::GuidePlaneUpdatePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionActiveCollectionChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionActiveHotbarChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionElementChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionHotbarChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionHotbarDisplayNameChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionHotbarElementDisplayNameChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionHotbarRemovedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionRemovedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionSelectedIndexChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionStartHandshakeRequestPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::HotbarCollectionStartHandshakeResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::InputViewportFocusPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::KeyBindingRegisterPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::KeyBindingStatePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::KeyBindingUnregisterPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::LogMessageListPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::LogMessagePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MeshCommitCancelPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MeshCommitRequestPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MeshInfoSyncPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MeshLoadRequestPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MeshLoadResponsePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MeshUnloadPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MeshVoxelizeResultPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapActiveStatusPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapBiomeColorPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapFreeCenterPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapMapSizePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapMarkerSyncPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapTrackingModePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapUIVisibilityPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapViewTypePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MinimapYLevelPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ModeChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MouseBindingRegisterPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MouseBindingUnregisterPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::MouseCursorIconPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushBlockChangeListPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushClientResponsePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushElevationPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushFlattenPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushInverseEraseModePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushItemDrawModePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushPaintEventPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushParameterChangePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushSetBrushBlockMaskPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushSetBrushShapeOffsetsPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushShapeVisiblePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushSwitchBrushPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::NativeBrushTerrainPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PackExportWriteFilesPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PackExportWriteFilesResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PersistenceGroupItemPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PersistenceGroupPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PersistenceQuerySharedGroupPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PersistenceRequestGroupPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PersistenceResponseGroupPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PersistenceSharedGroupPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PlayerMovementStatePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PlayerZoomPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PlaytestBeginSessionTransferPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PlaytestBeginSessionTransferResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PrefabDBClientInitializedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PrefabDBClientPlayerPositionUpdatePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PrefabDBClientUserClickInstancePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PrefabDBServerGeneralCommandPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PrefabDBServerInstanceCommandPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::PrefabDBServerVisibilityUpdatePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RealmWorldDownloadResponsePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RealmWorldListDownloadPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RealmWorldSlotsDownloadPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RealmWorldUploadResponsePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RedoOperationPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ReloadEditorClientPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RequestDownloadWorldPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RequestLoadRealmsWorldSlotsPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RequestLoadRealmsWorldsPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RequestUploadWorldPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RestartServiceRequestRestartPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RestartServiceRestartResponsePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RpcCallPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::RpcResponsePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::SavePersistenceGroupPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::SelectionVolumeUpdate> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ServerScriptTeardownRebuildPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ServerStartServicesHandshakeRequestPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::SpeedSettingsChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureCopyToClipboardPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDataCacheDeleteStructurePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDataCacheReleaseStructurePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDataCacheRequestStructurePayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDataCacheStructureNotFoundPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDataCacheTemplateDataPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDataPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDeletePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDeleteResultPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureDuplicatePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureEditPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureEditResultPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureFromClipboardPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureFromSelectionPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureListPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureMetadataListPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureQueryPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureQueryResultPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureReplaceFromClipboardPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::StructureUpdateFromClipboardPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThemeSettingsChangedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThemeSettingsCurrentThemeChangedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThemeSettingsNewThemeCreatedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThemeSettingsThemeColorUpdatedPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThemeSettingsThemeDeletedPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThumbnailCacheFetchReplyPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThumbnailCacheFetchRequestPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::ThumbnailCacheStorePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::UndoOperationPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddBoundingBoxComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddClipboardComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddEntityComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddGizmoComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddGridComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddGuideSensorComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddRenderPlaneComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddRenderPrimComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddSplineComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddTextComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddVolumeOutlineComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetChangeRenderPrimComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetComponentStateChangePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetCreateGroupPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetCreateWidgetPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetDeleteComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetDeleteGroupPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetDeleteWidgetPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetGroupStateChangePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetStateChangePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

} // namespace Editor::Network
