#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/GameVersion.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/input/InputMode.h"
#include "mc/events/PrivacyTagEnterprise.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/options/option_types/OptionOwnerType.h"
#include "mc/options/option_types/OptionResetFlags.h"
#include "mc/options/option_types/OptionType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Json { class Value; }
// clang-format on

class Option {
public:
    // Option inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // Option inner types define
    using BoolFilter = ::std::function<bool(bool)>;

    using SaveIntCallback = ::std::function<int(int)>;

    using StringFilter = ::std::function<::std::string(::std::string const&)>;

    class Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::PubSub::Publisher<void(::Option const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
            mValueChangedPublisher;
        ::Bedrock::PubSub::
            Publisher<void(::Option const&, ::InputMode), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                mInputModeChangedPublisher;
        ::Bedrock::PubSub::Publisher<void(::Option const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
            mValueResetPublisher;
        ::std::unique_ptr<::Bedrock::PubSub::Publisher<void(bool&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>>
                                               mLock;
        ::std::string                          mSaveTag;
        ::std::string                          mTelemetryProperty;
        ::Social::Events::PrivacyTagEnterprise mTelemetryTag;
#if defined(LL_PLAT_S)
        alignas(4)::OptionID const mID;
#endif
#if !defined(LL_PLAT_S)
        ::OptionID const mID;
#endif
#if defined(LL_PLAT_S)
        alignas(8)::OptionOwnerType const mOwnerType;
#endif
#if !defined(LL_PLAT_S)
        ::OptionOwnerType const mOwnerType;
#endif
        ::OptionType                    mOptionType;
        ::std::string const             mCaptionId;
        ::GameVersion                   mDefaultVersion;
        ::OptionResetFlags const        mOptionResetFlags;
        ::Option*                       mOverrideSource;
        ::Bedrock::PubSub::Subscription mOverrideSourceValueChangedSubscription;
        ::Bedrock::PubSub::Subscription mOverrideSourceInputModeChangedSubscription;
        ::std::function<void(bool)>     mRequestSaveCallback;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Impl(
            ::OptionID           id,
            ::OptionOwnerType    ownerType,
            ::OptionResetFlags   resetFlags,
            ::std::string const& captionId,
            ::std::string const& saveTag,
            ::OptionType         optionType,
            ::GameVersion        version
        );
#endif

        MCNAPI ~Impl();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Impl(
            ::OptionID           id,
            ::OptionOwnerType    ownerType,
            ::OptionResetFlags   resetFlags,
            ::std::string const& captionId,
            ::std::string const& saveTag,
            ::OptionType         optionType,
            ::GameVersion        version
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::OptionID           id,
            ::OptionOwnerType    ownerType,
            ::OptionResetFlags   resetFlags,
            ::std::string const& captionId,
            ::std::string const& saveTag,
            ::OptionType         optionType,
            ::GameVersion        version
        );
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Option::Impl> mImpl;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Option();

    virtual void save(::std::vector<::std::pair<::std::string, ::std::string>>& propertyVector) = 0;

    virtual void load(::std::string const& valueString) = 0;

    virtual void load(::std::map<::std::string, ::std::string>& propertyMap);

    virtual void load(::Json::Value const& valueJson);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Option(
        ::OptionID           id,
        ::OptionOwnerType    ownerType,
        ::OptionResetFlags   resetFlags,
        ::std::string const& captionId,
        ::std::string const& saveTag,
        ::OptionType         optionType,
        ::GameVersion        version
    );

#if !defined(LL_PLAT_S)
    MCNAPI void _resetOption(::InputMode inputMode, bool saveOptionChange);
#endif

    MCNAPI void _updatePropertyVector(
        ::std::vector<::std::pair<::std::string, ::std::string>>& propertyVector,
        ::std::string const&                                      value
    );

#if !defined(LL_PLAT_S)
    MCNAPI bool canModify() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearSaveTag();

    MCNAPI bool getBool() const;

    MCNAPI bool getBool(::InputMode inputMode) const;

    MCNAPI ::std::string const& getCaptionId() const;

    MCNAPI float getFloat() const;

    MCNAPI float getFloat(::InputMode inputMode) const;

    MCNAPI float getFloatMax() const;

    MCNAPI float getFloatMin() const;

    MCNAPI ::OptionID getID() const;

    MCNAPI int getInt() const;

    MCNAPI int64 getInt64() const;

    MCNAPI int getIntMax() const;

    MCNAPI int getIntMin() const;

    MCNAPI ::OptionOwnerType getOptionOwnerType() const;

    MCNAPI ::OptionResetFlags getOptionResetFlags() const;

    MCNAPI ::std::string const& getSaveTag() const;

    MCNAPI ::std::string const& getString() const;

    MCNAPI ::std::vector<::std::string> getStringList() const;

    MCNAPI ::std::string const& getTelemetryProperty() const;

    MCNAPI ::Social::Events::PrivacyTagEnterprise getTelemetryTag() const;

    MCNAPI ::OptionType getType() const;

    MCNAPI ::std::unordered_map<int, ::std::string> const& getValueNameMap() const;

    MCNAPI ::std::vector<int> const& getValues() const;

    MCNAPI bool hasOverrideSource() const;

    MCNAPI bool isDefaultValue() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isDefaultValue(::InputMode inputMode) const;

    MCNAPI bool isNewVersion(::GameVersion currentVersion) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isType(::OptionType type) const;

    MCNAPI void notifyOptionValueChanged(bool saveOptionChange);

    MCNAPI void notifyOptionValueChanged(::InputMode inputMode, bool saveOptionChange);
#endif

    MCNAPI ::Bedrock::PubSub::Subscription registerLock(::std::function<void(bool&)> isModifiableCondition);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    registerObserver(::std::function<void(::Option const&)> onValueChangedCallback);

    MCNAPI ::Bedrock::PubSub::Subscription
    registerObserver(::std::function<void(::Option const&, ::InputMode)> onInputModeChangedCallback);

    MCNAPI ::Bedrock::PubSub::Subscription
    registerResetObserver(::std::function<void(::Option const&)> onValueResetCallback);

    MCNAPI ::Option&
    registerTelemetryProperty(::std::string const& propertyName, ::Social::Events::PrivacyTagEnterprise propertyTag);

    MCNAPI void reset();

    MCNAPI void reset(::InputMode inputMode);

    MCNAPI void resetForced(bool saveOptionChange);

    MCNAPI void set(::InputMode inputmode, bool value);

    MCNAPI void set(::InputMode inputmode, float value);

    MCNAPI void set(float value);

    MCNAPI void set(int value);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setCoerceSaveValueCallback(::std::function<int(int)> callback);

    MCNAPI void setCoerceValueCallback(::std::function<bool(bool)> f);

    MCNAPI void setCoerceValueCallback(::std::function<::std::string(::std::string const&)> f);

    MCNAPI void setOverrideSource(::Option* overrideSource);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setRequestSaveCallback(::std::function<void(bool)> callback);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void toggle();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Option();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool read(::std::string const& valueString, bool& output);

#if !defined(LL_PLAT_S)
    MCNAPI static bool read(::std::string const& valueString, float& output);

    MCNAPI static bool read(::std::string const& valueString, int& output);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OptionID           id,
        ::OptionOwnerType    ownerType,
        ::OptionResetFlags   resetFlags,
        ::std::string const& captionId,
        ::std::string const& saveTag,
        ::OptionType         optionType,
        ::GameVersion        version
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $load(::std::map<::std::string, ::std::string>& propertyMap);

    MCNAPI void $load(::Json::Value const& valueJson);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
