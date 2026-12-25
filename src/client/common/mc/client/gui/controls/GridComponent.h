#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/OrientationType.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
class UIControl;
class UIControlFactory;
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class GridComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::ivec2                                  mDimensions;
    ::std::shared_ptr<::UIControl>                mGridItemTemplate;
    ::std::weak_ptr<::UIControlFactory>           mControlFactory;
    ::std::string                                 mGridDimensionBinding;
    ::std::string                                 mCollectionName;
    ::ui::OrientationType                         mGridRescalingType;
    ::ui::OrientationType                         mGridFillDirection;
    int                                           mMaximumGridItems;
    ::std::vector<::std::shared_ptr<::UIControl>> mCachedControls;
    bool                                          mLowMemoryMode;
    int                                           mPartialCreationStartIndex;
    int                                           mPartialCreationEndIndex;
    ::Bedrock::PubSub::Publisher<void(uint64), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual void onNotifyChildAdded() /*override*/;

    virtual void onNotifyChildRemoved() /*override*/;

    virtual ~GridComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GridComponent(::UIControl& owner, ::std::weak_ptr<::UIControlFactory> factoryPtr);

    MCNAPI void _assignStaticGridItemIndexes();

    MCNAPI ::std::pair<int, int> getClippedCollectionRange() const;

    MCNAPI ::std::string const& getCollectionName() const;

    MCNAPI int getExpectedSize() const;

    MCNAPI ::glm::ivec2 const& getGridDimensions() const;

    MCNAPI ::ui::OrientationType const& getGridFillDirection() const;

    MCNAPI ::std::shared_ptr<::UIControl> getGridItemTemplate() const;

    MCNAPI ::ui::OrientationType const& getGridRescalingType() const;

    MCNAPI int getMaximumGridItems() const;

    MCNAPI bool getNeedsRescaling() const;

    MCNAPI bool isDynamic() const;
#endif

    MCNAPI bool partiallyCreateGridItems(int startIndex, int endIndex);

    MCNAPI void reassignGridPositions();

    MCNAPI void refreshGridItems();

#if defined(LL_PLAT_A)
    MCNAPI void setCollectionName(::std::string const& collectionName);

    MCNAPI void setGridDimensionBinding(::std::string const& binding);

    MCNAPI void setGridDimensions(::glm::ivec2 const& dimensions);

    MCNAPI void setGridFillDirection(::ui::OrientationType const& val);

    MCNAPI void setGridItemTemplate(::std::shared_ptr<::UIControl> const gridItemTemplate);

    MCNAPI void setGridRescalingType(::ui::OrientationType const& val);

    MCNAPI void setLowMemoryMode(bool lowMemoryMode);

    MCNAPI void setMaximumGridItems(int val);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GridComponent(::UIControl& owner, ::std::weak_ptr<::UIControlFactory> factoryPtr);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GridComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& owner, ::std::weak_ptr<::UIControlFactory> factoryPtr);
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

    MCNAPI void $onNotifyChildAdded();

    MCNAPI void $onNotifyChildRemoved();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
