#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IdType; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI::Detail {

class ICallable {
public:
    // ICallable inner types define
    using ErrorType = int;

    using NameType = char const* const;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ICallable() = default;

    virtual char const* const name() const = 0;

    virtual ::OreUI::Detail::IdType id() const = 0;

    virtual void bind(::cohtml::Binder* binder, void* object) = 0;

    virtual void success() = 0;

    virtual void fail(int error) = 0;

    virtual void fail() = 0;

    virtual void progress(uchar progress) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ICallable() = default;

    ICallable(::OreUI::Detail::ICallable const&) = default;

    ICallable(::OreUI::Detail::ICallable&&) = default;

    ::OreUI::Detail::ICallable& operator=(::OreUI::Detail::ICallable const&) = default;

    ::OreUI::Detail::ICallable& operator=(::OreUI::Detail::ICallable&&) = default;
    // NOLINTEND
};

} // namespace OreUI::Detail
