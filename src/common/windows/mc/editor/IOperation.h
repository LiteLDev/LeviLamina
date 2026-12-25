#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Transactions {

class IOperation {
public:
    // IOperation inner types declare
    // clang-format off
    struct EventData;
    struct ProcessResult;
    // clang-format on

    // IOperation inner types define
    enum class ProcessingState : int {
        NotRequired = 0,
        NotStarted  = 1,
        InProgress  = 2,
        Completed   = 3,
    };

    struct EventData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk347e18;
        ::ll::UntypedStorage<8, 64> mUnk29088b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~EventData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EventData& operator=(EventData const&);
        EventData();
        EventData(EventData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ProcessResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 88>  mUnk655c46;
        ::ll::UntypedStorage<8, 224> mUnk43ccad;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ProcessResult();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ProcessResult& operator=(ProcessResult const&);
        ProcessResult();
        ProcessResult(ProcessResult const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IOperation() = default;

    virtual ::std::string_view getName() = 0;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processUndo(::Editor::ServiceProviderCollection& services) = 0;

    virtual ::Editor::Transactions::IOperation::ProcessResult
    _processRedo(::Editor::ServiceProviderCollection& services) = 0;

    virtual ::Editor::Transactions::IOperation::ProcessingState _getProcessingState() const;

    virtual ::Scripting::Result_deprecated<void> _clearActiveProcess();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Editor::Transactions::IOperation::ProcessingState $_getProcessingState() const;

    MCNAPI ::Scripting::Result_deprecated<void> $_clearActiveProcess();
    // NOLINTEND
};

} // namespace Editor::Transactions
