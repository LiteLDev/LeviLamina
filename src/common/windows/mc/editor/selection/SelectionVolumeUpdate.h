#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class SimpleBlockVolume;
class Vec3;
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class SelectionVolumeUpdate : public ::Editor::Network::NetworkPayload<::Editor::Network::SelectionVolumeUpdate> {
public:
    // SelectionVolumeUpdate inner types define
    enum class Action : int {
        Set       = 0,
        Add       = 1,
        Remove    = 2,
        Clear     = 3,
        Translate = 4,
        Move      = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnka6ce6b;
    ::ll::UntypedStorage<8, 128> mUnk462876;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SelectionVolumeUpdate() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SelectionVolumeUpdate() = default;

    explicit SelectionVolumeUpdate(::Editor::Network::SelectionVolumeUpdate::Action const);

    SelectionVolumeUpdate(
        ::Editor::Network::SelectionVolumeUpdate::Action const,
        ::std::optional<::std::variant<
            ::Editor::RelativeVolumeListBlockVolume,
            ::BlockPos,
            ::std::vector<::BlockPos>,
            ::Vec3,
            ::std::vector<::Vec3>,
            ::std::unordered_set<::BlockPos>,
            ::SimpleBlockVolume>> const&
    );

    SelectionVolumeUpdate(
        ::Editor::Network::SelectionVolumeUpdate::Action const,
        ::std::optional<::std::variant<
            ::Editor::RelativeVolumeListBlockVolume,
            ::BlockPos,
            ::std::vector<::BlockPos>,
            ::Vec3,
            ::std::vector<::Vec3>,
            ::std::unordered_set<::BlockPos>,
            ::SimpleBlockVolume>>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectionVolumeUpdate& operator=(SelectionVolumeUpdate const&);
    SelectionVolumeUpdate(SelectionVolumeUpdate const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
