#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class PaperDollRenderer;
class PropertyBag;
// clang-format on

namespace GeometryAtlas {

class PaperDollHandle : public ::ll::IndirectReturn<PaperDollHandle> {
public:
    // PaperDollHandle inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // PaperDollHandle inner types define
    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ::brstd::move_only_function<
            void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>
            mVisitorImpl;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<
            void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>
            mVisitorImpl;
#endif
        ::gsl::not_null<::std::unique_ptr<::PropertyBag>> mBag;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Impl(
            ::brstd::move_only_function<
                void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>,
            ::std::unique_ptr<::PropertyBag>
        );
#endif

#if defined(LL_PLAT_A)
        Impl(
            ::brstd::move_only_function<
                void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>,
            ::std::unique_ptr<::PropertyBag>
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::GeometryAtlas::PaperDollHandle::Impl> mImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PaperDollHandle(
        ::brstd::move_only_function<
            void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>
                                         visitorImpl,
        ::std::unique_ptr<::PropertyBag> bag
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~PaperDollHandle();

    MCNAPI ::PropertyBag& getBag();

    MCNAPI PaperDollHandle(
        ::brstd::move_only_function<
            void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>
                                         visitorImpl,
        ::std::unique_ptr<::PropertyBag> bag
    );

    MCNAPI void
    visitDoll(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)> visitor) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ~PaperDollHandle() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PaperDollHandle();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::brstd::move_only_function<
            void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>
                                         visitorImpl,
        ::std::unique_ptr<::PropertyBag> bag
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::brstd::move_only_function<
            void(::brstd::function_ref<void(::PaperDollRenderer&) const, void(::PaperDollRenderer&)>) const>
                                         visitorImpl,
        ::std::unique_ptr<::PropertyBag> bag
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
