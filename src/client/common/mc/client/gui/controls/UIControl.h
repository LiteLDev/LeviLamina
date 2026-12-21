#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ChildInsertPosition.h"
#include "mc/client/gui/NameResolutionScope.h"
#include "mc/client/gui/VisibilityFlag.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#endif
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
class ControlScreenAction;
class CustomFrameUpdateComponent;
#if defined(LL_PLAT_A)
class RectangleArea;
#endif
class RenderableComponent;
#if defined(LL_PLAT_A)
class ScreenInputContext;
class UIAnimationController;
#endif
class UIComponent;
#if defined(LL_PLAT_A)
class UIFrameUpdateContext;
#endif
class UIPropertyBag;
#if defined(LL_PLAT_A)
class VisualTree;
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
#if defined(LL_PLAT_A)
struct ScreenEvent;
#endif
// clang-format on

class UIControl : public ::std::enable_shared_from_this<::UIControl> {
public:
    // UIControl inner types declare
    // clang-format off
    struct ControlResolutionInfo;
    // clang-format on

    // UIControl inner types define
    using CompIdType = uint64;

    using NameResolverFunc = ::std::function<void(::UIControl&, ::std::shared_ptr<::UIControl>)>;

    using PostCreateFunc = ::std::function<void(::UIControl&)>;

    struct ControlResolutionInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                       targetControlName;
        ::ui::NameResolutionScope                                           scope;
        ::std::function<void(::UIControl&, ::std::shared_ptr<::UIControl>)> setter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ControlResolutionInfo(
            ::std::string const&                                                aTargetControlName,
            ::ui::NameResolutionScope                                           aScope,
            ::std::function<void(::UIControl&, ::std::shared_ptr<::UIControl>)> aSetter
        );

        MCNAPI ControlResolutionInfo(::UIControl::ControlResolutionInfo const&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ControlResolutionInfo() = default;

#if defined(LL_PLAT_A)
        ControlResolutionInfo(
            ::std::string const&                                                aTargetControlName,
            ::ui::NameResolutionScope                                           aScope,
            ::std::function<void(::UIControl&, ::std::shared_ptr<::UIControl>)> aSetter
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ControlResolutionInfo& operator=(ControlResolutionInfo const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::std::string const&                                                aTargetControlName,
            ::ui::NameResolutionScope                                           aScope,
            ::std::function<void(::UIControl&, ::std::shared_ptr<::UIControl>)> aSetter
        );

        MCNAPI void* $constructor(::UIControl::ControlResolutionInfo const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2                                        mCachedPosition;
    bool                                               mCachedPositionDirty       : 1;
    bool                                               mHover                     : 1;
    ::ui::VisibilityFlag                               mVisible                   : 2;
    bool                                               mIsVisibleInTree           : 1;
    bool                                               mEnabled                   : 1;
    bool                                               mAllAncestorsEnabled       : 1;
    bool                                               mSelected                  : 1;
    bool                                               mClipsChildren             : 1;
    bool                                               mAllowClipping             : 1;
    bool                                               mIsClipped                 : 1;
    bool                                               mEnableClippingScissorTest : 1;
    bool                                               mIsTemplate                : 1;
    bool                                               mPropagateAlpha            : 1;
    bool                                               mDelayCollectionUpdate     : 1;
    bool                                               mTextToSpeechTriggered     : 1;
    ushort                                             mControlCollectionFlag;
    ::std::string                                      mName;
    ::glm::vec2                                        mParentRelativePosition;
    ::glm::vec2                                        mSize;
    ::glm::vec2                                        mMinSize;
    ::glm::vec2                                        mMaxSize;
    float                                              mAlpha;
    int                                                mZOrder;
    int                                                mLayer;
    ::Vec2                                             mClipOffset;
    uint                                               mClipChangeEventId;
    ::std::unique_ptr<::UIPropertyBag>                 mPropertyBag;
    ::std::unique_ptr<::UIPropertyBag>                 mPropertyBagToPropagateToChildren;
    ::std::weak_ptr<::UIControl>                       mParent;
    ::std::vector<::std::shared_ptr<::UIControl>>      mChildren;
    uint64                                             mComponentsInUse;
    ::std::vector<::std::unique_ptr<::UIComponent>>    mComponents;
    ::std::vector<::RenderableComponent*>              mRenderableComponentLookup;
    ::std::vector<::CustomFrameUpdateComponent*>       mCustomFrameUpdateComponentLookup;
    ::std::vector<::UIControl::ControlResolutionInfo>  mControlResolvers;
    ::std::vector<::std::function<void(::UIControl&)>> mPostCreateVector;
    ::ControlScreenAction&                             mControlScreenAction;
    ::std::weak_ptr<::UIControl>                       mModalAncestor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~UIControl();
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint _getComponentIndexFromBitId(uint64 bitId) const;

    MCNAPI void _onRemoved();
#endif

    MCNAPI void _propagateLockStateChange(bool broadcastEvent);

#if defined(LL_PLAT_C)
    MCNAPI void _registerControlNameResolver(
        ::std::string const&                                                controlName,
        ::ui::NameResolutionScope                                           scope,
        ::std::function<void(::UIControl&, ::std::shared_ptr<::UIControl>)> setter
    );
#endif

    MCNAPI void _resolveControlNames(::UIControl& rootControl);

    MCNAPI void _resolvePostCreate();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _setCachedPosition() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _setPositionDirty();

    MCNAPI void
    _setVisible(::ui::VisibilityFlag visibleFlags, bool setLayoutChangedFlag, bool doLayout, bool shrinkInvisible);

#if defined(LL_PLAT_A)
    MCNAPI void _storeComponentInLookup(::UIComponent& component);
#endif

    MCNAPI void addChild(::std::shared_ptr<::UIControl> child, ::ui::ChildInsertPosition childInsertPosition);

#if defined(LL_PLAT_A)
    MCNAPI void addControlCollectionFlag(ushort flag);

    MCNAPI void appendPropertyBag(::UIPropertyBag const& propertyBag);

    MCNAPI bool areAllAncestorsEnabled() const;

    MCNAPI ::ComponentReceiveActionType broadcastEvent(::UIComponent* sender, ::ScreenEvent const& screenEvent);

    MCNAPI ::ComponentReceiveActionType broadcastEvent(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::UIComponent*           sender,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI bool canBeFocused() const;

    MCNAPI bool changeClipState(bool clipped);

    MCNAPI void clearControlCollectionFlag();
#endif

    MCNAPI ::std::shared_ptr<::UIControl> clone(::UIControl* parent) const;

#if defined(LL_PLAT_A)
    MCNAPI bool containsPoint(::glm::vec2 const& point) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void findAllCollectionIndices(::brstd::function_ref<void(::std::string const&, int)> callback);

    LL_PLATVAL_SC(MCNAPI, MCAPI) int findCollectionIndex(::std::string const& collectionName) const;

#if defined(LL_PLAT_A)
    MCNAPI void foreachRenderableComponents(::brstd::function_ref<void(::RenderableComponent&)> predicate) const;

    MCNAPI ::RectangleArea getAABB() const;

    MCNAPI bool getAllowClipping() const;

    MCNAPI float getAlpha() const;
#endif

    MCNAPI ::std::shared_ptr<::UIControl> getAncestorWhere(::brstd::function_ref<bool(::UIControl const&)> predicate);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::shared_ptr<::UIControl>> const& getChildren();

    MCNAPI ::std::vector<::std::shared_ptr<::UIControl const>> const& getChildren() const;

    MCNAPI uint getClipChangeEventId() const;

    MCNAPI ::Vec2 getClipOffset() const;

    MCNAPI bool getClipState() const;

    MCNAPI bool getClipsChildren() const;

    MCNAPI bool getDelayCollectionUpdate() const;

    MCNAPI bool getEnableScissorTestForClipping() const;

    MCNAPI bool getEnabled() const;

    MCNAPI bool getHover() const;

    MCNAPI int getLayer() const;

    MCNAPI ::glm::vec2 const& getMaxSize() const;

    MCNAPI ::glm::vec2 const& getMinSize() const;

    MCNAPI ::std::shared_ptr<::UIControl> getModalAncestor();

    MCNAPI ::std::weak_ptr<::UIControl> getModalAncestorWeak();

    MCNAPI ::std::string const& getName() const;

    MCNAPI ::std::shared_ptr<::UIControl> getParent();

    MCNAPI ::std::shared_ptr<::UIControl const> getParent() const;

    MCNAPI ::glm::vec2 const& getParentRelativePosition() const;
#endif

    MCNAPI ::std::string const getPathedName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::glm::vec2 const& getPosition() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::UIPropertyBag& getPropertyBag();

    MCNAPI ::UIPropertyBag const& getPropertyBag() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ControlScreenAction& getScreenAction(bool usingForCreation);

    MCNAPI bool getSelected() const;

    MCNAPI ::glm::vec2 const& getSize() const;

    MCNAPI bool getVisible() const;

    MCNAPI int getZOrder() const;

    MCNAPI bool hasClipChangeEvent() const;

    MCNAPI bool hasControlCollectionFlag(ushort flag) const;

    MCNAPI bool hasPropertyBag() const;

    MCNAPI bool hasRenderableComponent() const;

    MCNAPI bool isTemplate() const;

    MCNAPI bool isVisibleInTree() const;

    MCNAPI void markToRemoveDeadDependencies();
#endif

    MCNAPI ::std::shared_ptr<::UIControl> moveChild(int index, bool notify);

#if defined(LL_PLAT_C)
    MCNAPI void notifyBindingsUpdated(
        ::std::vector<::std::string> controlList,
        ::std::string                propertyName,
        bool                         value,
        bool                         siblingScope
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void notifyChildAdded();

    MCNAPI bool notifyLayoutChange();

    MCNAPI void onAdded();
#endif

    MCNAPI void popBackChild();

    MCNAPI void popFrontChild();

    MCNAPI void processPropertyBags(
        ::std::unique_ptr<::UIPropertyBag> propertyBag,
        ::std::unique_ptr<::UIPropertyBag> propertyBagForChildren
    );

#if defined(LL_PLAT_A)
    MCNAPI bool propagateAlpha() const;

    MCNAPI void propogateAlphaValue(float alpha) const;
#endif

    MCNAPI void reloadFromControl(::UIControl const& control);

    MCNAPI bool removeChild(::std::shared_ptr<::UIControl> control);

#if defined(LL_PLAT_A)
    MCNAPI void removeControlCollectionFlag(ushort flag);
#endif

    MCNAPI void reset(bool recursive, bool shouldClearCollectionFlag);

#if defined(LL_PLAT_A)
    MCNAPI void setAlpha(float alpha);

    MCNAPI void setDelayCollectionUpdate(bool delay);
#endif

    MCNAPI void setEnabled(bool enabled, bool broadcastEvent);

#if defined(LL_PLAT_A)
    MCNAPI void setHover(bool hover);
#endif

    MCNAPI void setIsTemplate(bool isTemplate);

#if defined(LL_PLAT_A)
    MCNAPI void setMaxSize(::glm::vec2 const& size);

    MCNAPI void setMinSize(::glm::vec2 const& size);

    MCNAPI void setModalAncestor(::std::weak_ptr<::UIControl> control);

    MCNAPI void setName(::std::string_view name);

    MCNAPI void setParentRelativePosition(::glm::vec2 const& position);

    MCNAPI void setPropagateAlpha(bool propagateAlpha);

    MCNAPI void setSelected(bool selected);

    MCNAPI void setSize(::glm::vec2 const& size);

    MCNAPI void setTextToSpeechTriggered(bool value);

    MCNAPI void setVisible(bool visible, bool setLayoutChangedFlag, bool doLayout);

    MCNAPI void setVisibleInStackPanel(bool visible, bool setLayoutChangedFlag, bool doLayout);

    MCNAPI void setVisibleInTree(bool visible);

    MCNAPI void setZOrder(int zOrder);

    MCNAPI void updateFrameUpdateComponents(::UIFrameUpdateContext& context);

    MCNAPI ::std::weak_ptr<::UIControl> weakRef();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UIControl(::ControlScreenAction&);

#if defined(LL_PLAT_A)
    ~UIControl() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UIControl& operator=(UIControl const&);
    UIControl();
    UIControl(UIControl const&);
#endif

#if defined(LL_PLAT_A)
    UIControl& operator=(UIControl const&);
    UIControl();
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
