#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/vanilla_systems/eventing/IVanillaSystemsEventingAdapter.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
// clang-format on

namespace VanillaSystems {

class VanillaSystemsEventingAdapter : public ::VanillaSystems::IVanillaSystemsEventingAdapter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk249cf0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    doFireEventActorValueValidationFailed(::std::string const& invalidValue, char const* caller) /*override*/;

    virtual ~VanillaSystemsEventingAdapter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit VanillaSystemsEventingAdapter(::Bedrock::NonOwnerPointer<::IMinecraftEventing>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaSystemsEventingAdapter& operator=(VanillaSystemsEventingAdapter const&);
    VanillaSystemsEventingAdapter();
    VanillaSystemsEventingAdapter(VanillaSystemsEventingAdapter const&);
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
    MCNAPI void $doFireEventActorValueValidationFailed(::std::string const& invalidValue, char const* caller);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace VanillaSystems
