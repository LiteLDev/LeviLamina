#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/BlockScreenController.h"
#include "mc/world/level/levelgen/structure/JigsawEditorData.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ClientInstanceScreenModel;
class Player;
namespace Json { class Value; }
struct ActorUniqueID;
struct TextEditScreenEventData;
// clang-format on

class JigsawEditorScreenController : public ::BlockScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool               mTextBoxEditing;
    ::JigsawEditorData mTempData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JigsawEditorScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI JigsawEditorScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&,
        ::BlockPos const& pos,
        ::ActorUniqueID   uniqueId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI JigsawEditorScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&,
        ::BlockPos const&     pos,
        ::ActorUniqueID const uniqueId
    );
#endif

    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string _getTextEditValue(::TextEditScreenEventData& textEditEvent) const;

    MCNAPI int _getTextEditValueAsInt(::TextEditScreenEventData& textEditEvent) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawEditorScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string _getTextEditValue(::TextEditScreenEventData& textEditEvent);

    MCNAPI static int _getTextEditValueAsInt(::TextEditScreenEventData& textEditEvent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&,
        ::BlockPos const& pos,
        ::ActorUniqueID   uniqueId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&,
        ::BlockPos const&     pos,
        ::ActorUniqueID const uniqueId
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
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
