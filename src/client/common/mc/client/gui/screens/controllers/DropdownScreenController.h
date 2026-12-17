#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/ScreenController.h"

class DropdownScreenController : public ::ScreenController {
public:
    // DropdownScreenController inner types declare
    // clang-format off
    struct SetUpCallbacksForCollectionDropdownOptionsParameters;
    // clang-format on

    // DropdownScreenController inner types define
    using BooleanOptionGetter = ::std::function<bool()>;

    using CollectionBooleanOptionGetter = ::std::function<bool(int)>;

    using CollectionIntegerOptionGetter = ::std::function<int(int)>;

    using CollectionIntegerOptionSetter = ::std::function<void(int, int)>;

    using IntegerOptionGetter = ::std::function<int()>;

    using IntegerOptionSetter = ::std::function<void(int)>;

    struct SetUpCallbacksForCollectionDropdownOptionsParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const                            mCollectionName;
        ::std::string const                            mDropdownName;
        ::std::string const                            mDropdownToggleLabelBindingName;
        ::std::unordered_map<::std::string, int> const mNameValuePairs;
        ::std::unordered_map<int, ::std::string> const mValueLabelPairs;
        ::std::string const                            mEnabledBindingName;
        ::std::function<bool(int)>                     mIsEnabled;
        ::std::function<int(int)>                      mGetValue;
        ::std::function<void(int, int)>                mSetValue;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~SetUpCallbacksForCollectionDropdownOptionsParameters();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SetUpCallbacksForCollectionDropdownOptionsParameters(
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::unordered_map<::std::string, int> const&,
            ::std::unordered_map<int, ::std::string> const&,
            ::std::string const&,
            ::std::function<bool(int)>,
            ::std::function<int(int)>,
            ::std::function<void(int, int)>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SetUpCallbacksForCollectionDropdownOptionsParameters();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                                                                 mOffset;
    ::std::vector<bool>                                                                                 mActiveDropdown;
    bool                                                                                                mUpdateBindings;
    ::std::unique_ptr<::DropdownScreenController::SetUpCallbacksForCollectionDropdownOptionsParameters> mDelayedParams;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DropdownScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DropdownScreenController();

    MCNAPI void setOffset(int offset);
#endif

    MCNAPI void setUpCallbacksForCollectionDropdownOption(
        ::std::string const&                            collectionName,
        int const&                                      collectionSize,
        ::std::string const&                            dropdownName,
        ::std::string const&                            dropdownToggleLabelBindingName,
        ::std::unordered_map<::std::string, int> const& nameValuePairs,
        ::std::unordered_map<int, ::std::string> const& valueLabelPairs,
        ::std::string const&                            enabledBindingName,
        ::std::function<bool(int)>                      isEnabled,
        ::std::function<int(int)>                       getValue,
        ::std::function<void(int, int)>                 setValue
    );

    MCNAPI void setUpCallbacksForDropdownOption(
        ::std::string const&                            dropdownName,
        ::std::string const&                            dropdownToggleLabelBindingName,
        ::std::unordered_map<::std::string, int> const& nameValuePairs,
        ::std::unordered_map<int, ::std::string> const& valueLabelPairs,
        ::std::string const&                            enabledBindingName,
        ::std::function<bool()>                         isEnabled,
        ::std::function<int()>                          getValue,
        ::std::function<void(int)>                      setValue
    );

    MCNAPI void updateDropdownCollectionSize(int const& collectionSize);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DropdownScreenController() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
    MCNAPI ::ui::DirtyFlag $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
