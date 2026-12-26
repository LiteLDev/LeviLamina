#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/BlockScreenController.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/StructureEditorData.h"
#include "mc/world/level/levelgen/structure/StructureTelemetryClientData.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class MinecraftglTFExporter;
class Player;
class StructureTemplate;
namespace Json { class Value; }
struct ActorUniqueID;
struct TextEditScreenEventData;
// clang-format on

class StructureEditorScreenController : public ::BlockScreenController {
public:
    // StructureEditorScreenController inner types define
    enum class FilePickerType : uchar {
        Export = 0,
        Import = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos const                           mBlockPos;
    bool                                       mAnimationModeDropdownActive;
    bool                                       mRedstoneDropdownActive;
    bool                                       mModeDropDownActive;
    bool                                       mTextBoxEditing;
    bool                                       mExportCompleted;
    bool                                       mExportSucceeded;
    bool                                       mRenderedStructure;
    bool                                       mIsExporting;
    bool                                       mIsImporting;
    bool                                       mNeedsBindsUpdate;
    bool                                       mMirrorX;
    bool                                       mMirrorZ;
    bool                                       mStructureExists;
    bool                                       mHasOpened;
    bool                                       mTrigger3dExport;
    bool const                                 m3DExportSupport;
    ::std::shared_ptr<::MinecraftglTFExporter> mglTFExporter;
    ::StructureEditorData                      mStructureEditorData;
    ::StructureTemplate*                       mImportingStructureTemplate;
    ::StructureTelemetryClientData             mTelemetryClientData;
    ::std::string                              mAnimationTimeString;
    ::std::string                              mSeedString;
    bool                                       mShouldUseFilteredMessage;
    ::Bedrock::PubSub::Subscription            mProfanityToggleSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureEditorScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onLeave() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI StructureEditorScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI StructureEditorScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId
    );
#endif

    MCNAPI void _filePicker(::StructureEditorScreenController::FilePickerType op);

    MCNAPI void _initiateFileGeneration();

    MCNAPI void _setSeedFromString();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string _getTextEditValue(::TextEditScreenEventData& textEditEvent) const;

    MCNAPI float _getTextEditValueAsFloat(::TextEditScreenEventData& textEditEvent) const;

    MCNAPI int _getTextEditValueAsInt(::TextEditScreenEventData& textEditEvent) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureEditorScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string _getTextEditValue(::TextEditScreenEventData& textEditEvent);

    MCNAPI static float _getTextEditValueAsFloat(::TextEditScreenEventData& textEditEvent);

    MCNAPI static int _getTextEditValueAsInt(::TextEditScreenEventData& textEditEvent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId
    );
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onOpen();

    MCNAPI void $onLeave();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::std::string $_getButtonADescription();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
