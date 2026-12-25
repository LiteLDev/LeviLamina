#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/DynamicContentBindingInformation.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Json { class Value; }
// clang-format on

class ServerFormBindingInformation : public ::DynamicContentBindingInformation {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&, ::std::function<void(::Core::Path const&)>)> mRequestCallback;
    bool                                                                                    mInCreation;
    bool                                                                                    mIsValid;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void createBindingData(::Json::Value const& formData) /*override*/;

    virtual ~ServerFormBindingInformation() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string _parseRawText(::Json::Value const& value) const;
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
    MCNAPI void $createBindingData(::Json::Value const& formData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
