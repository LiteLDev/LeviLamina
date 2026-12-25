#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetComponentStateChangePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetComponentStateChangePayload>,
  public ::Editor::Network::WidgetCommonBasePayload {
public:
    // WidgetComponentStateChangePayload inner types declare
    // clang-format off
    class ComponentStateBase;
    class ComponentStateBoundingBox;
    class ComponentStateClipboard;
    class ComponentStateEntity;
    class ComponentStateGizmoRotationInteraction;
    class ComponentStateGizmo;
    class ComponentStateGrid;
    class ComponentStateNULL;
    class ComponentStateRenderPlane;
    class ComponentStateSpline;
    class ComponentStateText;
    class ComponentStateVolumeOutline;
    class ComponentStateVolumeOutlineVolumeUpdate;
    // clang-format on

    // WidgetComponentStateChangePayload inner types define
    enum class WidgetComponentStateVariantType : int {
        BoundingBox               = 0,
        Clipboard                 = 1,
        Entity                    = 2,
        Gizmo                     = 3,
        Spline                    = 4,
        Text                      = 5,
        VolumeOutline             = 6,
        VolumeOutlineVolumeUpdate = 7,
        Grid                      = 8,
        RenderPlane               = 9,
        Null                      = 10,
    };

    using ComponentStateVariant = ::std::variant<
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateBoundingBox,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateClipboard,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateEntity,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateGizmo,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateSpline,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateText,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateVolumeOutline,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateVolumeOutlineVolumeUpdate,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateNULL,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateGrid,
        ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateRenderPlane>;

    class ComponentStateBase {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 2>  mUnka224dd;
        ::ll::UntypedStorage<4, 16> mUnkc42f77;
        ::ll::UntypedStorage<1, 2>  mUnka27cfd;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateBase() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateBase& operator=(ComponentStateBase const&);
        // NOLINTEND
    };

    class ComponentStateBoundingBox {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 16> mUnkeae0c0;
        ::ll::UntypedStorage<1, 2>  mUnk7fbb46;
        ::ll::UntypedStorage<1, 2>  mUnk993947;
        ::ll::UntypedStorage<4, 16> mUnk9cce29;
        ::ll::UntypedStorage<4, 16> mUnkfe18ee;
        ::ll::UntypedStorage<4, 20> mUnk20af85;
        ::ll::UntypedStorage<4, 20> mUnkd4cb53;
        ::ll::UntypedStorage<1, 2>  mUnk14b657;
        ::ll::UntypedStorage<1, 2>  mUnk2c1ea5;
        ::ll::UntypedStorage<1, 2>  mUnk53e3e0;
        ::ll::UntypedStorage<4, 8>  mUnk168137;
        ::ll::UntypedStorage<1, 2>  mUnke64c9a;
        ::ll::UntypedStorage<4, 8>  mUnkbb07f8;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool
        operator==(::Editor::Network::WidgetComponentStateChangePayload::ComponentStateBoundingBox const& other) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateBoundingBox() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateBoundingBox& operator=(ComponentStateBoundingBox const&);
        // NOLINTEND
    };

    class ComponentStateClipboard {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 2>  mUnkf6c9cd;
        ::ll::UntypedStorage<1, 2>  mUnk1078fd;
        ::ll::UntypedStorage<4, 16> mUnk6bc7ee;
        ::ll::UntypedStorage<4, 16> mUnk1264d1;
        ::ll::UntypedStorage<1, 2>  mUnk969f18;
        ::ll::UntypedStorage<4, 20> mUnk99e3a7;
        ::ll::UntypedStorage<4, 20> mUnk39b723;
        ::ll::UntypedStorage<4, 20> mUnk1849bc;
        ::ll::UntypedStorage<4, 20> mUnk7fa79e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool
        operator==(::Editor::Network::WidgetComponentStateChangePayload::ComponentStateClipboard const& other) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateClipboard() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateClipboard& operator=(ComponentStateClipboard const&);
        // NOLINTEND
    };

    class ComponentStateEntity {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 2>  mUnk9c7cd3;
        ::ll::UntypedStorage<8, 40> mUnk301ff2;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ComponentStateEntity();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateEntity() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateEntity& operator=(ComponentStateEntity const&);
        ComponentStateEntity(ComponentStateEntity const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class ComponentStateGizmoRotationInteraction {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnka0984a;
        ::ll::UntypedStorage<4, 4> mUnkf73df5;
        ::ll::UntypedStorage<4, 4> mUnk1fe852;
        ::ll::UntypedStorage<4, 4> mUnkfe5ddc;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateGizmoRotationInteraction() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateGizmoRotationInteraction& operator=(ComponentStateGizmoRotationInteraction const&);
        // NOLINTEND
    };

    class ComponentStateGizmo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8>  mUnk5e5ca8;
        ::ll::UntypedStorage<4, 16> mUnk80b7a4;
        ::ll::UntypedStorage<4, 8>  mUnkd74460;
        ::ll::UntypedStorage<1, 1>  mUnkcce666;
        ::ll::UntypedStorage<4, 8>  mUnk826b79;
        ::ll::UntypedStorage<4, 8>  mUnk601f9a;
        ::ll::UntypedStorage<4, 8>  mUnk608326;
        ::ll::UntypedStorage<4, 8>  mUnk1d6529;
        ::ll::UntypedStorage<4, 16> mUnk6fb763;
        ::ll::UntypedStorage<4, 8>  mUnk546a52;
        ::ll::UntypedStorage<4, 8>  mUnke10b2d;
        ::ll::UntypedStorage<4, 20> mUnkd32a69;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateGizmo() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateGizmo& operator=(ComponentStateGizmo const&);
        // NOLINTEND
    };

    class ComponentStateGrid {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8>  mUnkd27daf;
        ::ll::UntypedStorage<4, 20> mUnke418df;
        ::ll::UntypedStorage<4, 12> mUnkbfebb2;
        ::ll::UntypedStorage<4, 12> mUnk420774;
        ::ll::UntypedStorage<4, 12> mUnk1e382c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool
        operator==(::Editor::Network::WidgetComponentStateChangePayload::ComponentStateGrid const& other) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateGrid() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateGrid& operator=(ComponentStateGrid const&);
        // NOLINTEND
    };

    class ComponentStateNULL {
    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateNULL() = default;
        // NOLINTEND
    };

    class ComponentStateRenderPlane {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 16> mUnk29d426;
        ::ll::UntypedStorage<4, 20> mUnk677fb6;
        ::ll::UntypedStorage<4, 20> mUnkd08ac6;
        ::ll::UntypedStorage<4, 8>  mUnk297097;
        ::ll::UntypedStorage<4, 8>  mUnkd4b685;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool
        operator==(::Editor::Network::WidgetComponentStateChangePayload::ComponentStateRenderPlane const& other) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateRenderPlane() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateRenderPlane& operator=(ComponentStateRenderPlane const&);
        // NOLINTEND
    };

    class ComponentStateSpline {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8>  mUnke161e5;
        ::ll::UntypedStorage<8, 32> mUnk55a1b4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ComponentStateSpline();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateSpline() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateSpline& operator=(ComponentStateSpline const&);
        ComponentStateSpline(ComponentStateSpline const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class ComponentStateText {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnkd3f27b;
        ::ll::UntypedStorage<4, 20> mUnke8fae9;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ComponentStateText();

        MCNAPI bool
        operator==(::Editor::Network::WidgetComponentStateChangePayload::ComponentStateText const& other) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateText() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateText& operator=(ComponentStateText const&);
        ComponentStateText(ComponentStateText const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class ComponentStateVolumeOutline {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 120> mUnk8052b3;
        ::ll::UntypedStorage<4, 20>  mUnk5eb5a9;
        ::ll::UntypedStorage<4, 20>  mUnk6a1988;
        ::ll::UntypedStorage<4, 20>  mUnkb349ec;
        ::ll::UntypedStorage<4, 20>  mUnk7edaec;
        ::ll::UntypedStorage<1, 2>   mUnke23921;
        ::ll::UntypedStorage<1, 2>   mUnkd21307;
        ::ll::UntypedStorage<1, 2>   mUnk407bf8;
        ::ll::UntypedStorage<1, 2>   mUnk4d8e58;
        ::ll::UntypedStorage<4, 16>  mUnkfafe79;
        ::ll::UntypedStorage<4, 16>  mUnk6589c7;
        ::ll::UntypedStorage<1, 2>   mUnkdd7893;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool operator==(
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateVolumeOutline const& other
        ) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateVolumeOutline() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateVolumeOutline& operator=(ComponentStateVolumeOutline const&);
        // NOLINTEND
    };

    class ComponentStateVolumeOutlineVolumeUpdate {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>   mUnkd93e49;
        ::ll::UntypedStorage<8, 120> mUnkd5c393;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ComponentStateVolumeOutlineVolumeUpdate() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentStateVolumeOutlineVolumeUpdate& operator=(ComponentStateVolumeOutlineVolumeUpdate const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnka3e398;
    ::ll::UntypedStorage<4, 24>  mUnkfb8530;
    ::ll::UntypedStorage<8, 256> mUnk8dfc2c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetComponentStateChangePayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WidgetComponentStateChangePayload(
        ::mce::UUID const& serviceId,
        ::mce::UUID const& groupId,
        ::mce::UUID const& widgetId,
        ::mce::UUID const& componentId,
        ::std::variant<
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateBoundingBox,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateClipboard,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateEntity,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateGizmo,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateSpline,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateText,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateVolumeOutline,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateVolumeOutlineVolumeUpdate,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateNULL,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateGrid,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateRenderPlane>&& data
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetComponentStateChangePayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetComponentStateChangePayload& operator=(WidgetComponentStateChangePayload const&);
    WidgetComponentStateChangePayload(WidgetComponentStateChangePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::mce::UUID const& serviceId,
        ::mce::UUID const& groupId,
        ::mce::UUID const& widgetId,
        ::mce::UUID const& componentId,
        ::std::variant<
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateBoundingBox,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateClipboard,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateEntity,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateGizmo,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateSpline,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateText,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateVolumeOutline,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateVolumeOutlineVolumeUpdate,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateNULL,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateGrid,
            ::Editor::Network::WidgetComponentStateChangePayload::ComponentStateRenderPlane>&& data
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
