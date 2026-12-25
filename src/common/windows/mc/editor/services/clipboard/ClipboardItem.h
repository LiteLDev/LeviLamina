#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPalette;
class BlockPos;
class BlockSource;
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor::Services { struct ClipboardWriteOptions; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class ClipboardItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf31b30;
    ::ll::UntypedStorage<8, 8>  mUnk16844f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Editor::RelativeVolumeListBlockVolume
    getPredictedWriteVolume(::BlockPos const& position, ::Editor::Services::ClipboardWriteOptions const* options) const;

    MCNAPI bool writeToWorld(
        ::BlockSource&                                   region,
        ::BlockPalette const&                            levelPalette,
        ::BlockPos const&                                position,
        ::Editor::Services::ClipboardWriteOptions const* options
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClipboardItem(::mce::UUID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClipboardItem& operator=(ClipboardItem const&);
    ClipboardItem();
    // NOLINTEND
};

} // namespace Editor::Services
