#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor::BlockUtils::FloodLevel { struct FloodResult; }
namespace Editor::BlockUtils::Task { struct BlockUtilityExtrudeResult; }
namespace Editor::BlockUtils::Task { struct BlockUtilityFillResult; }
namespace Editor::BlockUtils::Task { struct BlockUtilityManifest; }
namespace Editor::InteractiveTools { struct ExtrudeResultStream; }
namespace Editor::InteractiveTools { struct FloodCommitResult; }
namespace Editor::InteractiveTools { struct FloodEntryBatch; }
namespace Editor::InteractiveTools { struct FloodResultStream; }
namespace Editor::InteractiveTools { struct SmartFillResultStream; }
namespace Editor::InteractiveTools { struct VolumeResultBatch; }
namespace Editor::Rpc { struct RpcRejection; }
namespace Editor::Rpc { struct RpcResultStreamBatch; }
namespace Editor::Rpc { struct RpcResultStreamPayload; }
namespace Editor::Rpc { template <typename T0> struct RpcResultStreamTypedBatch; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::detail {

template <typename T0>
struct ReturnBase {};

template <>
struct ReturnBase<::Scripting::Result_deprecated<::Editor::RelativeVolumeListBlockVolume>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk492057;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::Scripting::Result_deprecated<::Editor::RelativeVolumeListBlockVolume> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::Scripting::Result_deprecated<::Editor::BlockUtils::FloodLevel::FloodResult>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnkce6116;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::Scripting::Result_deprecated<::Editor::BlockUtils::FloodLevel::FloodResult> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityExtrudeResult>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk78d92a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    return_value(::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityExtrudeResult> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityFillResult>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk501b84;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityFillResult> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityManifest>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnkc11ea0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityManifest> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::Scripting::Result_deprecated<::Editor::InteractiveTools::FloodCommitResult>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk60e93a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::Scripting::Result_deprecated<::Editor::InteractiveTools::FloodCommitResult> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::Scripting::Result_deprecated<uint>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnka303f6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::Scripting::Result_deprecated<uint> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::Scripting::Result_deprecated<void>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk886b60;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::Scripting::Result_deprecated<void> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<bool, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk9319e6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(::nonstd::expected<bool, ::Editor::Rpc::RpcRejection> value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::InteractiveTools::ExtrudeResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 160> mUnke51a13;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::InteractiveTools::FloodResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152> mUnk73233b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::InteractiveTools::SmartFillResultStream, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 88> mUnkfb21ac;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::Rpc::RpcResultStreamBatch, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk86d4cb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<::Editor::Rpc::RpcResultStreamPayload, ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkd3712e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<
    ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::FloodEntryBatch>,
    ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkd2e378;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(
        ::nonstd::expected<
            ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::FloodEntryBatch>,
            ::Editor::Rpc::RpcRejection> value
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<::nonstd::expected<
    ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::VolumeResultBatch>,
    ::Editor::Rpc::RpcRejection>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnk324e75;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void return_value(
        ::nonstd::expected<
            ::Editor::Rpc::RpcResultStreamTypedBatch<::Editor::InteractiveTools::VolumeResultBatch>,
            ::Editor::Rpc::RpcRejection> value
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReturnBase& operator=(ReturnBase const&);
    ReturnBase();
    // NOLINTEND
};

template <>
struct ReturnBase<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk723fdc;
    // NOLINTEND
};

} // namespace Editor::detail
