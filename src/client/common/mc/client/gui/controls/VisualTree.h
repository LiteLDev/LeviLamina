#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/controls/ControlScreenAction.h"
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
class UIControl;
class UIControlFactory;
class UIMeasureStrategy;
class VisualTreeProxy;
// clang-format on

class VisualTree : public ::ControlScreenAction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::UIControl>                                  mRootControl;
    ::std::weak_ptr<::UIControl>                                    mInitialSelectedControl;
    ::std::string                                                   mRootControlName;
    ::ui::DirtyFlag                                                 mDirty;
    bool                                                            mClearPersistantMeshes;
    ::UIMeasureStrategy*                                            mMeasureStrategy;
    ::std::vector<::std::pair<void*, ::std::weak_ptr<::UIControl>>> mNeedsToRemoveDeadDependencies;
    ::std::vector<::std::shared_ptr<::UIControl>>                   mControlsToUpdate;
    ::std::vector<::std::shared_ptr<::UIControl>>                   mControlsToUpdateBacklog;
    ::std::vector<::std::shared_ptr<::UIControl>>                   mControlsToRemoveFromCollections;
    ::std::vector<::std::shared_ptr<::UIControl>>                   mControlsToBind;
    bool                                                            mUpdateCollectionsFromRoot;
    bool                                                            mUpdateBindsFromRoot;
    bool                                                            mTextEditFocusChanged;
    bool                                                            mTextEditAlwaysListeningChanged;
    bool                                                            mRootControlDestroyed;
    bool                                                            mRootControlWasInitialized;
    ::Json::Value                                                   mInitGlobalVars;
    ::std::unique_ptr<::VisualTreeProxy>                            mProxy;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VisualTree() /*override*/;

    virtual ::std::shared_ptr<::UIControl> getControlWithName(::std::string const& name) /*override*/;

    virtual bool getDirty() /*override*/;

    virtual bool getDirty(::ui::DirtyFlag flag) /*override*/;

    virtual ::ui::DirtyFlag getDirtyValue() /*override*/;

    virtual void addDirtyFlag(::ui::DirtyFlag flag) /*override*/;

    virtual void measureControls(::UIControl& measureRoot) /*override*/;

    virtual void markToRemoveDeadDependencies(::std::shared_ptr<::UIControl> control) /*override*/;

    virtual void updateControlCollection(::std::shared_ptr<::UIControl> control) /*override*/;

    virtual void updateControlCollectionFromRoot() /*override*/;

    virtual void removeFromControlCollection(::std::shared_ptr<::UIControl> control) /*override*/;

    virtual void updateControlBinds(::std::shared_ptr<::UIControl> control) /*override*/;

    virtual void updateBindsFromRoot() /*override*/;

    virtual void markTextEditFocusChanged() /*override*/;

    virtual void markTextEditAlwaysListeningChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VisualTree(::std::string const& rootControlName, ::Json::Value const& initGlobalVars);

#if defined(LL_PLAT_A)
    MCNAPI void clearBindUpdateFromRoot();

    MCNAPI void clearControlCollectionUpdateFromRoot();

    MCNAPI void clearControlsToBind();

    MCNAPI void clearControlsToRemoveFromCollections();

    MCNAPI void clearControlsUpdate(bool clearBacklog);

    MCNAPI void clearTextEditAlwaysListeningChanged();

    MCNAPI void clearTextEditFocusChanged();

    MCNAPI void destroyAsync(::TaskGroup& taskGroup);

    MCNAPI void foreachVisibleControls(::std::function<void(::UIControl&)> action) const;

    MCNAPI bool getClearPersistantMeshes();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::UIControl> getControlByName(
        ::std::string const& name,
        bool                 visibleOnly
    );

    MCNAPI ::std::vector<::std::shared_ptr<::UIControl>>
    getControls(::std::function<bool(::UIControl const&)> predicate);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::shared_ptr<::UIControl>>&& getControlsToBind();

    MCNAPI ::std::vector<::std::shared_ptr<::UIControl>> const& getControlsToRemoveFromCollections();

    MCNAPI ::std::vector<::std::shared_ptr<::UIControl>> const& getControlsToUpdate();

    MCNAPI ::std::shared_ptr<::UIControl>
    getFirstControl(::UIControl& control, ::std::function<bool(::UIControl const&)> const& predicate);

    MCNAPI ::std::shared_ptr<::UIControl> getFirstControl(::std::function<bool(::UIControl const&)> const& predicate);

    MCNAPI ::std::shared_ptr<::UIControl>
    getFirstVisibleControl(::std::function<bool(::UIControl const&)> const& predicate);

    MCNAPI ::Json::Value const& getInitGlobalVars() const;

    MCNAPI ::std::shared_ptr<::UIControl> getInitialSelectedControl() const;

    MCNAPI ::VisualTreeProxy* getProxy();

    MCNAPI ::std::shared_ptr<::UIControl> getRootControl();
#endif

    MCNAPI ::std::vector<::std::shared_ptr<::UIControl>>
    getVisibleControls(::std::function<bool(::UIControl const&)> predicate);

#if defined(LL_PLAT_A)
    MCNAPI bool hasControlsToBind() const;

    MCNAPI bool hasControlsToUpdate();

    MCNAPI void initRootControl(::std::shared_ptr<::UIControl> rootControl);

    MCNAPI bool needsControlBindsFromRoot() const;

    MCNAPI bool needsControlCollectionUpdateFromRoot() const;
#endif

    MCNAPI ::std::unique_ptr<::VisualTree> recreateControlTree(::UIControlFactory& controlFactory);

    MCNAPI void removeDeadDependencies();

#if defined(LL_PLAT_A)
    MCNAPI void removeDirtyFlag(::ui::DirtyFlag flag);

    MCNAPI void reset();

    MCNAPI void setClearPersistantMeshes(bool clearMeshes);

    MCNAPI void setDirty(bool dirty);

    MCNAPI void setInitialSelectedControl(::std::shared_ptr<::UIControl> control);

    MCNAPI void setMeasureStrategy(::UIMeasureStrategy* measureStrategy);

    MCNAPI void setRootControlName(::std::string const& name);

    MCNAPI void storeGlobalVars(::Json::Value const& vars);

    MCNAPI bool textEditAlwaysListeningChanged() const;

    MCNAPI bool textEditFocusChanged() const;

    MCNAPI void visitTree(::UIControl* fromControl, ::std::function<bool(::UIControl&, int, bool)> const visitor);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VisualTree();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _destroyAsync(::TaskGroup& taskGroup, ::std::shared_ptr<::UIControl> control);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& rootControlName, ::Json::Value const& initGlobalVars);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UIControl> $getControlWithName(::std::string const& name);

    MCNAPI bool $getDirty();

    MCNAPI bool $getDirty(::ui::DirtyFlag flag);

    MCNAPI ::ui::DirtyFlag $getDirtyValue();

    MCNAPI void $addDirtyFlag(::ui::DirtyFlag flag);

    MCNAPI void $measureControls(::UIControl& measureRoot);

    MCNAPI void $markToRemoveDeadDependencies(::std::shared_ptr<::UIControl> control);

    MCNAPI void $updateControlCollection(::std::shared_ptr<::UIControl> control);

    MCNAPI void $updateControlCollectionFromRoot();

    MCNAPI void $removeFromControlCollection(::std::shared_ptr<::UIControl> control);

    MCNAPI void $updateControlBinds(::std::shared_ptr<::UIControl> control);

    MCNAPI void $updateBindsFromRoot();

    MCNAPI void $markTextEditFocusChanged();

    MCNAPI void $markTextEditAlwaysListeningChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
