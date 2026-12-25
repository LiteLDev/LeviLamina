#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/interface/IProperty.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
class Option;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace OreUI::Detail { class IPropertyObject; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0>
class OptionProperty : public ::OreUI::Detail::IProperty {
public:
    // OptionProperty inner types define
#if defined(LL_PLAT_C)
    using OptionPtr = ::gsl::not_null<::Option*>;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using ValueType = T0;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::gsl::not_null<::Option*>                                                              mOption;
    ::Bedrock::PubSub::Subscription                                                         mOptionSubscription;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OptionProperty() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OptionProperty(
        ::std::string                           name,
        ::OreUI::Detail::IPropertyObject* const parent,
        ::IOptionRegistry&                      options,
        ::OptionID                              option
    );

    MCNAPI OptionProperty(
        ::std::string                           name,
        ::OreUI::Detail::IPropertyObject* const parent,
        ::gsl::not_null<::Option*> const        option
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionProperty(::OreUI::OptionProperty<T0> const&);

    OptionProperty(::OreUI::OptionProperty<T0>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionProperty();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string                           name,
        ::OreUI::Detail::IPropertyObject* const parent,
        ::IOptionRegistry&                      options,
        ::OptionID                              option
    );
#endif

    MCNAPI void* $constructor(
        ::std::string                           name,
        ::OreUI::Detail::IPropertyObject* const parent,
        ::gsl::not_null<::Option*> const        option
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class OptionProperty<::std::string> : public ::OreUI::Detail::IProperty {
public:
    // OptionProperty<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using OptionPtr = ::gsl::not_null<::Option*>;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using ValueType = ::std::string;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::gsl::not_null<::Option*>                                                              mOption;
    ::Bedrock::PubSub::Subscription                                                         mOptionSubscription;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OptionProperty() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OptionProperty(
        ::std::string                           name,
        ::OreUI::Detail::IPropertyObject* const parent,
        ::gsl::not_null<::Option*> const        option
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionProperty(::OreUI::OptionProperty<::std::string> const&);

    OptionProperty(::OreUI::OptionProperty<::std::string>&&);

#if defined(LL_PLAT_C)
    OptionProperty(::std::string, ::OreUI::Detail::IPropertyObject* const, ::IOptionRegistry&, ::OptionID);
#endif

#if defined(LL_PLAT_A)
    OptionProperty(::std::string, ::OreUI::Detail::IPropertyObject* const, ::IOptionRegistry&, ::OptionID const);
#endif

#if defined(LL_PLAT_C)
    OptionProperty(
        ::std::string                           name,
        ::OreUI::Detail::IPropertyObject* const parent,
        ::gsl::not_null<::Option*>              option
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionProperty();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string                           name,
        ::OreUI::Detail::IPropertyObject* const parent,
        ::gsl::not_null<::Option*> const        option
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
