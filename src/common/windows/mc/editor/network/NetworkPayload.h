#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { class WidgetAddBoundingBoxComponentPayload; }
namespace Editor::Network { class WidgetAddClipboardComponentPayload; }
namespace Editor::Network { class WidgetAddEntityComponentPayload; }
namespace Editor::Network { class WidgetAddGizmoComponentPayload; }
namespace Editor::Network { class WidgetAddGridComponentPayload; }
namespace Editor::Network { class WidgetAddGuideSensorComponentPayload; }
namespace Editor::Network { class WidgetAddRenderPlaneComponentPayload; }
namespace Editor::Network { class WidgetAddRenderPrimComponentPayload; }
namespace Editor::Network { class WidgetAddSplineComponentPayload; }
namespace Editor::Network { class WidgetAddTextComponentPayload; }
namespace Editor::Network { class WidgetAddVolumeOutlineComponentPayload; }
namespace Editor::Network { class WidgetChangeRenderPrimComponentPayload; }
namespace Editor::Network { class WidgetComponentStateChangePayload; }
// clang-format on

namespace Editor::Network {

template <typename T0>
class NetworkPayload : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddBoundingBoxComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddClipboardComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddEntityComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddGizmoComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddGridComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddGuideSensorComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddRenderPlaneComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddRenderPrimComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddSplineComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddTextComponentPayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetAddVolumeOutlineComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetChangeRenderPrimComponentPayload>
: public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND
};

template <>
class NetworkPayload<::Editor::Network::WidgetComponentStateChangePayload> : public ::Editor::Network::INetworkPayload {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool load(::std::string_view rawData) /*override*/;

    virtual ::std::string save() const /*override*/;

    virtual char const* getPayloadName() const /*override*/;

    virtual ~NetworkPayload() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const*& msPayloadName();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::std::string_view rawData);

    MCNAPI ::std::string $save() const;

    MCNAPI char const* $getPayloadName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Editor::Network
