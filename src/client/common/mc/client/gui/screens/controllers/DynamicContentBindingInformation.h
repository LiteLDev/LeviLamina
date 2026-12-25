#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"

class DynamicContentBindingInformation : public ::std::enable_shared_from_this<::DynamicContentBindingInformation> {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value                                        mData;
    ::std::function<void(::Json::Value&)>                mOnContentItemChangedCallback;
    ::std::function<::std::string(::std::string const&)> mEmoticonifyTextCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DynamicContentBindingInformation();

    virtual void createBindingData(::Json::Value const& contentData);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setEmoticonifyTextCallback(::std::function<::std::string(::std::string const&)> callback);

    MCNAPI void setOnContentItemChangedCallback(::std::function<void(::Json::Value&)> const& callback);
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
    MCNAPI void $createBindingData(::Json::Value const& contentData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
