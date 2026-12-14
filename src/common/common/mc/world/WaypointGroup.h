#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

class WaypointGroup {
public:
    // WaypointGroup inner types declare
    // clang-format off
    class WaypointHandle;
    // clang-format on

    // WaypointGroup inner types define
    class WaypointHandle {
    public:
        // WaypointHandle inner types declare
        // clang-format off
        struct Hasher;
        // clang-format on

        // WaypointHandle inner types define
        struct Hasher {
        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI uint64 operator()(::WaypointGroup::WaypointHandle const& handle) const;
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::mce::UUID mUUID;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit WaypointHandle(::mce::UUID const& uuid);

        MCNAPI bool operator<(::WaypointGroup::WaypointHandle const& other) const;

        MCNAPI bool operator==(::WaypointGroup::WaypointHandle const& other) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        WaypointHandle() = default;

#if !defined(LL_PLAT_A)
        explicit WaypointHandle(::mce::UUID const& uuid);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::mce::UUID const& uuid);
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WaypointGroup() = default;

    virtual bool has(::WaypointGroup::WaypointHandle const& handle) const = 0;

    virtual bool remove(::WaypointGroup::WaypointHandle const& handle) = 0;
    // NOLINTEND
};
