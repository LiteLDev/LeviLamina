#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/editor/MinimapMarkerType.h"
#include "mc/editor/MinimapTrackingMode.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Services { class EditorMinimapServiceProvider; }
namespace mce { class UUID; }
// clang-format on

namespace OreUI {

class EditorMinimapFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorMinimapFacet> {
public:
    // EditorMinimapFacet inner types declare
    // clang-format off
    struct MapDimensions;
    struct MinimapData;
    struct MinimapHoverInfo;
    struct MinimapOreUIMarkerData;
    // clang-format on

    // EditorMinimapFacet inner types define
    struct MapDimensions {
    public:
        // member variables
        // NOLINTBEGIN
        int mWidth;
        int mHeight;
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[20]> NAME();
        // NOLINTEND
    };

    struct MinimapData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                              mMapImage;
        ::OreUI::EditorMinimapFacet::MapDimensions mDimensions;
        ::Editor::Services::MinimapTrackingMode    mTrackingMode;
        float                                      mViewCenterX;
        float                                      mViewCenterZ;
        bool                                       mIsMeMarkerOnMap;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~MinimapData();
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[18]> NAME();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct MinimapHoverInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3        mWorldPosition;
        ::std::string mBiomeName;
        ::std::string mBlockName;
        bool          mValid;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~MinimapHoverInfo();
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[23]> NAME();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct MinimapOreUIMarkerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Editor::Services::MinimapMarkerType mType;
        ::std::string                         mIconIdentifier;
        ::Vec3                                mPosition;
        float                                 mRotation;
        ::mce::Color                          mColor;
        ::std::string                         mLabel;
        ::std::string                         mTooltip;
        bool                                  mClickable;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI MinimapOreUIMarkerData(::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData const&);

        MCNAPI ~MinimapOreUIMarkerData();

        MCNAPI ::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData&
        operator=(::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[24]> NAME();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData const&);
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
    bool                                                                          mIsDirty;
    ::Editor::Services::EditorMinimapServiceProvider*                             mMinimapService;
    ::Editor::ServiceProviderCollection*                                          mServices;
    ::std::unordered_map<::std::string, ::OreUI::EditorMinimapFacet::MinimapData> mMinimaps;
    ::std::vector<::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData>            mGlobalMarkers;
    ::std::unordered_map<::std::string, ::OreUI::EditorMinimapFacet::MinimapData> mMinimapsSnapshot;
    ::std::vector<::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData>            mGlobalMarkersSnapshot;
    ::std::unordered_set<::std::string>                                           mVisibleMinimapUIs;
    ::Bedrock::PubSub::Subscription                                               mMinimapDataChangedSub;
    ::Bedrock::PubSub::Subscription                                               mMeMarkerChangedSub;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorMinimapFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorMinimapFacet(::Editor::ServiceProviderCollection* services);

    MCNAPI void _handleMeMarkerChanged();

    MCNAPI void _handleMinimapDataChanged(::mce::UUID const& minimapId);

    MCNAPI ::std::vector<::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData> const& getGlobalMarkers();

    MCNAPI ::std::unordered_map<::std::string, ::OreUI::EditorMinimapFacet::MinimapData> const& getMinimaps();

    MCNAPI ::OreUI::EditorMinimapFacet::MinimapHoverInfo
    queryMinimapPosition(::std::string const& minimapId, float worldX, float worldZ);

    MCNAPI void registerMinimapUI(::std::string const& mapId);

    MCNAPI void unregisterMinimapUI(::std::string const& mapId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorMinimapFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection* services);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND
};

} // namespace OreUI
