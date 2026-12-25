#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct ImplCtor; }
// clang-format on

namespace Bedrock::Resources::Archive {

class Reader
: public ::Bedrock::
      ImplBase<::Bedrock::Resources::Archive::Reader, ::Bedrock::ImplCtor(::std::unique_ptr<uchar[]>, uint64 const&)> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isValid() const = 0;

#if !defined(LL_PLAT_A)
    virtual void
    forEachIn(::brstd::function_ref<void(::std::string_view, ::gsl::span<uchar const>)> callback) const = 0;

    virtual void forEachIn(::brstd::function_ref<void(::std::string_view, ::gsl::span<uchar>)> callback) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void forEachIn(::brstd::function_ref<void(::std::string_view, ::gsl::span<uchar const>)>) const = 0;

    virtual void forEachIn(::brstd::function_ref<void(::std::string_view, ::gsl::span<uchar>)>) = 0;
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources::Archive
