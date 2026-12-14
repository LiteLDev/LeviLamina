#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct HKEY__;
// clang-format on

class RegistryKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk53ac64;
    ::ll::UntypedStorage<4, 4> mUnk744c4d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI bool readValue(char const* key, ::std::string& result) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RegistryKey(::RegistryKey const&) = default;

    RegistryKey(::RegistryKey&&) = default;

    RegistryKey(::HKEY__*, uint);

    ~RegistryKey() = default;

    ::RegistryKey& operator=(::RegistryKey const&) = default;

    ::RegistryKey& operator=(::RegistryKey&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegistryKey();
    // NOLINTEND
};
