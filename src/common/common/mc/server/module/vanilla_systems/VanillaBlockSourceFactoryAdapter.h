#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_systems/IBlockSourceFactoryAdapter.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
namespace VanillaSystems { class IOwnedConstBlockSource; }
// clang-format on

namespace VanillaSystems {

class VanillaBlockSourceFactoryAdapter : public ::VanillaSystems::IBlockSourceFactoryAdapter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk486a67;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::VanillaSystems::IOwnedConstBlockSource> createBlockSource() /*override*/;

    virtual ~VanillaBlockSourceFactoryAdapter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit VanillaBlockSourceFactoryAdapter(::EntityRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaBlockSourceFactoryAdapter& operator=(VanillaBlockSourceFactoryAdapter const&);
    VanillaBlockSourceFactoryAdapter();
    VanillaBlockSourceFactoryAdapter(VanillaBlockSourceFactoryAdapter const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::VanillaSystems::IOwnedConstBlockSource> $createBlockSource();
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
