#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IDataProvider.h"
#include "mc/client/settings/IOptionsDataProvider.h"
#include "mc/client/settings/LocStringData.h"
#include "mc/client/settings/OptionData.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class GraphicsModeDataProvider : public ::Settings::IOptionsDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::OptionID                                    mOptionId;
    ::IOptionRegistry&                            mOptions;
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    ::std::vector<::Settings::OptionData>         mDropdownOptions;
    ::std::optional<::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> mInfo;
    ::Bedrock::PubSub::Subscription mSubscription;
    ::Bedrock::PubSub::Subscription mResetSubscription;
    ::std::optional<int>            mPendingValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canModify() const /*override*/;

    virtual ::gsl::span<::Settings::OptionData const> getOptions() const /*override*/;

    virtual int getValue() const /*override*/;

    virtual void setValue(int value) /*override*/;

    virtual ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    getInfo() const /*override*/;

    virtual bool flush() /*override*/;

    virtual ~GraphicsModeDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GraphicsModeDataProvider(::OptionID optionId, ::Settings::RegistryBuilder::IBuilderContext& context);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GraphicsModeDataProvider& operator=(GraphicsModeDataProvider const&);
    GraphicsModeDataProvider();
    GraphicsModeDataProvider(GraphicsModeDataProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OptionID optionId, ::Settings::RegistryBuilder::IBuilderContext& context);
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
    MCNAPI bool $canModify() const;

    MCNAPI ::gsl::span<::Settings::OptionData const> $getOptions() const;

    MCNAPI int $getValue() const;

    MCNAPI void $setValue(int value);

    MCNAPI ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    $getInfo() const;

    MCNAPI bool $flush();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Settings
