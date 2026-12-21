#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ChildInsertPosition.h"
#include "mc/client/gui/controls/UIComponent.h"
#if defined(LL_PLAT_C)
#include "mc/deps/json/Value.h"
#endif

// auto generated forward declare list
// clang-format off
class UIControl;
class UIControlFactory;
class UIPropertyBag;
#if defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
// clang-format on

class FactoryComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::UIControlFactory>                                  mControlFactory;
    ::std::string                                                        mFactoryName;
    ::std::unordered_map<::std::string, ::std::string>                   mControlIdToTemplateLookup;
    ::std::vector<::std::pair<::std::string const, ::Json::Value const>> mVariables;
    ::std::shared_ptr<::UIControl>                                       mControlTemplate;
    ::std::vector<::std::weak_ptr<::UIControl>>                          mProgeny;
    bool                                                                 mFactoryIsChild;
    int                                                                  mMaxSize;
    ::ui::ChildInsertPosition                                            mInsertPosition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ~FactoryComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FactoryComponent(::UIControl& owner, ::std::weak_ptr<::UIControlFactory> factoryPtr);

#if defined(LL_PLAT_A)
    MCNAPI void addControlIdToTemplateName(::std::string const& controlId, ::std::string const& templateName);
#endif

    MCNAPI void addVariable(::std::string const& varName, ::Json::Value const& var);

    MCNAPI ::std::weak_ptr<::UIControl> create(::UIPropertyBag const& properties, bool ensureCreation);

    MCNAPI void destroy(::std::string const& name);

    MCNAPI void destroyAll();

#if defined(LL_PLAT_C)
    MCNAPI void destroyAllStartingAtIndex(uint index);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void destroyAllStartingAtIndex(uint const index);

    MCNAPI ::std::shared_ptr<::UIControl> getControlTemplate() const;

    MCNAPI ::std::string const& getFactoryName() const;

    MCNAPI void setControlTemplate(::std::shared_ptr<::UIControl> const controlTemplate);

    MCNAPI void setFactoryIsChild(bool isChild);

    MCNAPI void setFactoryName(::std::string const& name);

    MCNAPI void setInsertPosition(::ui::ChildInsertPosition insertPosition);

    MCNAPI void setMaxSize(int maxSize);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FactoryComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _prepareControlForDestruction(::std::shared_ptr<::UIControl> control);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIControl& owner, ::std::weak_ptr<::UIControlFactory> factoryPtr);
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
