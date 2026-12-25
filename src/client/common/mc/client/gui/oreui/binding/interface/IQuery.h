#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace OreUI::Detail { class Binder; }
namespace OreUI::Detail { class IdType; }
// clang-format on

namespace OreUI::Detail {

class IQuery {
public:
    // IQuery inner types define
    using ListenerSignature = ::std::function<void()>;

    using NameType = char const*;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IQuery();

    virtual void update(double time) = 0;

    virtual bool isValid() const = 0;

    virtual char const* name() const = 0;

    virtual void triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const = 0;

    virtual void triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const = 0;

    virtual void destroy(::OreUI::Detail::Binder const& binder) = 0;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IQuery() = default;

    IQuery(::OreUI::Detail::IQuery const&) = default;

    IQuery(::OreUI::Detail::IQuery&&) = default;

    ::OreUI::Detail::IQuery& operator=(::OreUI::Detail::IQuery const&) = default;

    ::OreUI::Detail::IQuery& operator=(::OreUI::Detail::IQuery&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI::Detail
