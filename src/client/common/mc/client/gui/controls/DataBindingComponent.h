#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/ExprToken.h"
#include "mc/client/gui/ExprTokenType.h"
#include "mc/client/gui/LiteralType.h"
#include "mc/client/gui/OperatorType.h"
#endif
#include "mc/client/gui/UiExpression.h"
#include "mc/client/gui/controls/BindingCondition.h"
#include "mc/client/gui/controls/BindingType.h"
#include "mc/client/gui/controls/UIComponent.h"
#if defined(LL_PLAT_C)
#include "mc/deps/json/Value.h"
#endif

// auto generated forward declare list
// clang-format off
class ScreenController;
class UIControl;
// clang-format on

class DataBindingComponent : public ::UIComponent {
public:
    // DataBindingComponent inner types declare
    // clang-format off
    struct DataBinding;
    // clang-format on

    // DataBindingComponent inner types define
    struct DataBinding {
    public:
        // member variables
        // NOLINTBEGIN
        ::BindingType                bindingType;
        ::BindingCondition           bindingCondition;
        ::std::string                bindingName;
        ::UiExpression               bindingExpression;
        ::std::string                bindingNameOverride;
        ::std::string                collectionName;
        ::std::string                collectionPrefix;
        ::UiExpression               viewBindingSourcePropertyName;
        ::std::string                viewBindingTargetPropertyName;
        ::std::weak_ptr<::UIControl> viewBindingSourceControl;
        uint                         collectionNameHash;
        uint                         bindingNameHash;
        int                          collectionIndex;
        bool                         alreadyBoundOnce;
        bool                         visible;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI DataBinding(::DataBindingComponent::DataBinding const&);

        MCNAPI ~DataBinding();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DataBinding& operator=(DataBinding const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::DataBindingComponent::DataBinding const&);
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
    ::std::vector<::DataBindingComponent::DataBinding> mBindings;
    ::std::vector<::DataBindingComponent::DataBinding> mPriorityBindings;
    ::std::vector<::DataBindingComponent::DataBinding> mAlwaysBindings;
    bool                                               mDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ~DataBindingComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DataBindingComponent(::UIControl& owner);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _addBindings(
        ::BindingType        bindingType,
        ::std::string const& collectionName,
        ::UiExpression&      bindingExpression,
        ::std::string const& bindingNameOverride,
        ::BindingCondition   bindingCondition
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _addBindings(
        ::BindingType            bindingType,
        ::std::string const&     collectionName,
        ::UiExpression&          bindingExpression,
        ::std::string const&     bindingNameOverride,
        ::BindingCondition const bindingCondition
    );
#endif

    MCNAPI void
    _bind(::ScreenController& controller, bool visible, ::std::vector<::DataBindingComponent::DataBinding>& bindings);

#if defined(LL_PLAT_A)
    MCNAPI void _updateCollectionBindingIndicies();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void addCollectionBinding(
        ::std::string const& collectionName,
        ::UiExpression       bindingExpression,
        ::std::string const& bindingNameOverride,
        ::BindingCondition   bindingCondition
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addCollectionBinding(
        ::std::string const&     collectionName,
        ::UiExpression           bindingExpression,
        ::std::string const&     bindingNameOverride,
        ::BindingCondition const bindingCondition
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void addCollectionDetailsBinding(
        ::std::string const& collectionName,
        ::std::string const& collectionPrefix,
        ::BindingCondition   bindingCondition
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addCollectionDetailsBinding(
        ::std::string const&     collectionName,
        ::std::string const&     collectionPrefix,
        ::BindingCondition const bindingCondition
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void addGlobalBinding(
        ::UiExpression       bindingExpression,
        ::std::string const& bindingNameOverride,
        ::BindingCondition   bindingCondition
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addGlobalBinding(
        ::UiExpression           bindingExpression,
        ::std::string const&     bindingNameOverride,
        ::BindingCondition const bindingCondition
    );
#endif

    MCNAPI void addViewBinding(
        ::std::shared_ptr<::UIControl>& sourceControl,
        ::UiExpression                  sourcePropertyName,
        ::std::string const&            targetPropertyName
    );

#if defined(LL_PLAT_A)
    MCNAPI void bindAlwaysBinds(::ScreenController& controller, bool visible);

    MCNAPI void bindHighPriorityBinds(::ScreenController& controller, bool visible);

    MCNAPI void bindLowPriorityBinds(::ScreenController& controller, bool visible);

    MCNAPI bool getDirty() const;

    MCNAPI bool hasAlwaysBinds() const;

    MCNAPI void setDirty(bool dirty);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit DataBindingComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataBindingComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    _updateCustomComponentsPostBinding(::std::string_view propertyName, ::UIControl& owner, ::UiExpression expression);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& owner);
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
    MCNAPI ::std::unique_ptr<::UIComponent> $clone(::UIControl& cloneOwner) const;

    MCNAPI void $reset();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
