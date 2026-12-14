#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/IOperation.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class CompoundTag;
class Level;
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0> class Generator; }
namespace Editor::Transactions { struct BlockChangeIntentData; }
namespace Editor::Transactions { struct BlockChangedOperationData; }
namespace Scripting { template <typename T0> class Result_deprecated; }
struct DimensionType;
// clang-format on

namespace Editor::Transactions {

class BlockChangedOperation : public ::Editor::Transactions::IOperation {
public:
    // BlockChangedOperation inner types declare
    // clang-format off
    struct ActiveProcessData;
    // clang-format on

    // BlockChangedOperation inner types define
    enum class NeighborUpdateTransition : int {
        NewToPrevious = 0,
        PreviousToNew = 1,
        Unchanged     = 2,
    };

    enum class ReplayPhase : int {
        Neutralize = 0,
        Apply      = 1,
        Completed  = 2,
    };

    enum class ReplayStrategy : int {
        Default           = 0,
        NeutralizeLiquids = 1,
    };

    struct ActiveProcessData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>   mUnk6c60a0;
        ::ll::UntypedStorage<8, 8>   mUnk12eb90;
        ::ll::UntypedStorage<8, 8>   mUnk9b780d;
        ::ll::UntypedStorage<8, 8>   mUnkef720a;
        ::ll::UntypedStorage<8, 8>   mUnk445537;
        ::ll::UntypedStorage<4, 4>   mUnk22f81a;
        ::ll::UntypedStorage<4, 4>   mUnka53664;
        ::ll::UntypedStorage<8, 8>   mUnk2132f6;
        ::ll::UntypedStorage<8, 8>   mUnkaece50;
        ::ll::UntypedStorage<8, 8>   mUnk9ebad2;
        ::ll::UntypedStorage<8, 16>  mUnkabddce;
        ::ll::UntypedStorage<8, 16>  mUnk7879c2;
        ::ll::UntypedStorage<8, 16>  mUnkb76c59;
        ::ll::UntypedStorage<8, 224> mUnkfed988;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActiveProcessData& operator=(ActiveProcessData const&);
        ActiveProcessData();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3b5514;
    ::ll::UntypedStorage<8, 24> mUnkbaba6a;
    ::ll::UntypedStorage<8, 8>  mUnk228eec;
    ::ll::UntypedStorage<4, 4>  mUnk490dfc;
    ::ll::UntypedStorage<8, 8>  mUnkad6299;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockChangedOperation() /*override*/;

    virtual ::std::string_view getName() /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processUndo(::Editor::ServiceProviderCollection& services) /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processRedo(::Editor::ServiceProviderCollection& services) /*override*/;

    virtual ::Editor::Transactions::IOperation::ProcessingState _getProcessingState() const /*override*/;

    virtual ::Scripting::Result_deprecated<void> _clearActiveProcess() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Editor::Generator<::Editor::CoroutineStatus> _createActiveProcess();

    MCNAPI void _neutralizeLiquids(::BlockSource& region, uint64 startIndex, uint64 count) const;

    MCNAPI ::Scripting::Result_deprecated<void>
    _performOperation(::Editor::ServiceProviderCollection& services, bool isUndo);

    MCNAPI ::Scripting::Result_deprecated<void> _setBlock(
        ::Level&          level,
        ::BlockSource&    region,
        uint const&       blockToPlace,
        uint const&       extraBlockToPlace,
        ::CompoundTag*    blockData,
        ::BlockPos const& pos
    ) const;

    MCNAPI ::Scripting::Result_deprecated<void>
    _setBlocks(::Level& level, ::BlockSource& region, bool isUndo, uint64 startIndex, uint64 count) const;

    MCNAPI void _updateNeighbors(
        ::Level&                                                                level,
        ::BlockSource&                                                          region,
        ::Editor::Transactions::BlockChangedOperation::NeighborUpdateTransition transition,
        uint64                                                                  startIndex,
        uint64                                                                  count
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockChangedOperation(
        ::std::vector<::Editor::Transactions::BlockChangedOperationData>&&,
        ::DimensionType,
        uint64,
        ::Editor::Transactions::BlockChangedOperation::ReplayStrategy
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockChangedOperation& operator=(BlockChangedOperation const&);
    BlockChangedOperation();
    BlockChangedOperation(BlockChangedOperation const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void appendResolvedBlockChange(
        ::BlockSource const&                                              region,
        ::Editor::Transactions::BlockChangeIntentData&                    blockIntentData,
        ::std::vector<::Editor::Transactions::BlockChangedOperationData>& changedBlocks
    );

    MCNAPI static ::std::vector<::Editor::Transactions::BlockChangeIntentData>
    createBlockChangeIntentFromLocation(::BlockSource const& region, ::BlockPos const& pos, bool includeAll);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& DEFAULT_OPERATION_NAME();

    MCNAPI static ::std::string const& LIQUID_SAFE_OPERATION_NAME();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view $getName();

    MCNAPI ::Editor::Transactions::IOperation::ProcessResult
    $_processUndo(::Editor::ServiceProviderCollection& services);

    MCNAPI ::Editor::Transactions::IOperation::ProcessResult
    $_processRedo(::Editor::ServiceProviderCollection& services);

    MCNAPI ::Editor::Transactions::IOperation::ProcessingState $_getProcessingState() const;

    MCNAPI ::Scripting::Result_deprecated<void> $_clearActiveProcess();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Transactions
