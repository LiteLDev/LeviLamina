#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/input/InputMode.h"
#include "mc/input/NewInteractionModel.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/packet/OpenSignPacket.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/textobject/TextObjectRoot.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/SignTextSide.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"

// auto generated forward declare list
// clang-format off
class BlockActorDataPacket;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class ILevel;
class Player;
class SaveContext;
// clang-format on

class SignBlockActor : public ::VanillaBlockActor {
public:
    // SignBlockActor inner types declare
    // clang-format off
    struct CachedLineData;
    struct CachedMessageData;
    struct OpenSignRequest;
    class Text;
    // clang-format on

    // SignBlockActor inner types define
    struct CachedLineData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string text;
        int           lineLength;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~CachedLineData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct CachedMessageData {
    public:
        // member variables
        // NOLINTBEGIN
        ::SignBlockActor::CachedLineData lineData[4];
        uint                             numLines;
        ::std::string                    filteredMessage;
        void const*                      cachedFontCompare;
        bool                             dirty;
        ::InputMode                      inputMode;
        ::NewInteractionModel            interactionModel;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI CachedMessageData(::SignBlockActor::CachedMessageData const&);

        MCNAPI ~CachedMessageData();
#endif

#if defined(LL_PLAT_C)
        MCNAPI ::SignBlockActor::CachedMessageData& operator=(::SignBlockActor::CachedMessageData&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        CachedMessageData& operator=(CachedMessageData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void* $constructor(::SignBlockActor::CachedMessageData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct OpenSignRequest {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                                 mIsWaitingForChangeClear;
        ::OpenSignPacket                                     mOpenSignPacket;
        ::brstd::move_only_function<void(::OpenSignPacket&)> mSendPacket;
        // NOLINTEND
    };

    class Text {
    public:
        // Text inner types define
        enum class LoadMode : int {
            TextOnly = 0,
            AllData  = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                       mMessage;
        ::std::string                       mFilteredMessage;
        ::TextObjectRoot                    mTextObjectMessage;
        ::SignBlockActor::CachedMessageData mCachedMessage;
        ::mce::Color                        mSignTextColor;
        bool                                mGlowing;
        bool                                mHideGlowOutline;
        bool                                mShouldPersistFormatting;
        ::std::string                       mLastEditXuid;
        ::std::string                       mTextObjectString;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Text();

#if defined(LL_PLAT_A)
        MCNAPI void _parseOldVersionText(::CompoundTag const& tag);

        MCNAPI void _parseText(::CompoundTag const& tag);
#endif

#if !defined(LL_PLAT_A)
        MCAPI ::std::string const& getMessage() const;
#endif

        MCNAPI void load(::CompoundTag const& tag, ::SignBlockActor::Text::LoadMode load);

        MCNAPI bool save(::CompoundTag& tag) const;

#if !defined(LL_PLAT_A)
        MCNAPI void setMessage(::TextObjectRoot message);

        MCNAPI void setMessage(::std::string message);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Text() = default;
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[18]> SIGN_PERSIST_FORMATTING_TAG();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::SignBlockActor::Text>          mTextFront;
    ::std::unique_ptr<::SignBlockActor::Text>          mTextBack;
    bool                                               mIsWaxed;
    ::ActorUniqueID                                    mLockedForEditingBy;
    ::std::optional<::SignBlockActor::OpenSignRequest> mOpenSignRequest;
    bool                                               mIsRemoteProfanityFilterEnabled;
    bool                                               mIsLocalProfanityFilterEnabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignBlockActor() /*override*/;

    virtual bool isTypeOrDerived(::BlockActorType type) const /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void onChanged(::BlockSource& region) /*override*/;

    virtual float getShadowRadius(::BlockSource& region) const /*override*/;

    virtual ::std::string getImmersiveReaderText(::BlockSource& region) /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual ::std::vector<::std::string> getUgcStrings(::CompoundTag const& tag) const /*override*/;

    virtual ::std::vector<::std::string> getFilteredUgcStrings(::CompoundTag const& tag) const /*override*/;

    virtual void setUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const /*override*/;

    virtual void setFilteredUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const /*override*/;

    virtual bool validateData(::CompoundTag const& tag) const /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource&) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;

    virtual bool _playerCanUpdate(::Player const& fromPlayer) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SignBlockActor(::BlockPos const& pos, ::BlockActorType blockActorType, ::BlockActorRendererId rendererId);

#if defined(LL_PLAT_A)
    MCNAPI ::SignBlockActor::CachedMessageData const& getCachedMessage(::SignTextSide side) const;

    MCNAPI bool getHideGlowOutline(::SignTextSide side) const;

    MCNAPI bool getIsGlowing(::SignTextSide side) const;

    MCNAPI bool getIsLockedForEditing(::ILevel& level);

    MCNAPI bool getIsWaxed() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string const& getMessage(::SignTextSide side) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getRawMessage(::SignTextSide side) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SignTextSide getSideFacingPlayer(::Player const& player) const;

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color const& getSignTextColor(::SignTextSide side) const;

    MCNAPI ::TextObjectRoot const& getTextObject(::SignTextSide side) const;

    MCNAPI bool isStringMessage(::SignTextSide side) const;
#endif

    MCNAPI void
    requestToSendOpenSignPacket(::WeakRef<::EntityContext> entityRef, ::BlockPos const& position, bool isFrontSide);

#if defined(LL_PLAT_A)
    MCNAPI void serverOnlySetIsLockedForEditing(::Player& player);

    MCNAPI void setCachedMessage(::SignTextSide side, ::SignBlockActor::CachedMessageData cachedMessage);

    MCNAPI void setHideGlowOutline(::SignTextSide side, bool hideGlowOutline);

    MCNAPI void setIsGlowing(::SignTextSide side, bool isGlowing);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setMessage(::SignTextSide side, ::TextObjectRoot message);

    MCNAPI void setMessage(::SignTextSide side, ::std::string message);
#endif

    MCNAPI void setMessageForServerScripingOnly(::SignTextSide side, ::TextObjectRoot message, ::std::string ownerID);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setMessageForServerScripingOnly(::SignTextSide side, ::std::string message, ::std::string ownerID);

#if defined(LL_PLAT_A)
    MCNAPI void setSignTextColor(::SignTextSide side, ::mce::Color const& color);

    MCNAPI void setWaxed(bool waxed);

    MCNAPI bool shouldPersistFormatting(::SignTextSide side) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignBlockActor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::BlockPos const& pos, ::BlockActorType blockActorType, ::BlockActorRendererId rendererId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isTypeOrDerived(::BlockActorType type) const;

    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $onChanged(::BlockSource& region);

    MCNAPI float $getShadowRadius(::BlockSource& region) const;

    MCNAPI ::std::string $getImmersiveReaderText(::BlockSource& region);

    MCNAPI void $tick(::BlockSource& region);

    MCNAPI ::std::vector<::std::string> $getUgcStrings(::CompoundTag const& tag) const;

    MCNAPI ::std::vector<::std::string> $getFilteredUgcStrings(::CompoundTag const& tag) const;

    MCNAPI void $setUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const;

    MCNAPI void $setFilteredUgcStrings(::CompoundTag& tag, ::std::vector<::std::string> const& list) const;

    MCNAPI bool $validateData(::CompoundTag const& tag) const;

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $_playerCanUpdate(::Player const& fromPlayer) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBlockActor();
#endif

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
