#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Network {

struct BiomeConfigIdentifierMappings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkd24204;
    ::ll::UntypedStorage<8, 48> mUnk4e86d5;
    ::ll::UntypedStorage<8, 48> mUnk7aaa3d;
    ::ll::UntypedStorage<8, 48> mUnk9d090c;
    ::ll::UntypedStorage<8, 48> mUnk837425;
    ::ll::UntypedStorage<8, 48> mUnk2aa63c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BiomeConfigIdentifierMappings(::Editor::Network::BiomeConfigIdentifierMappings const&);

    MCNAPI ~BiomeConfigIdentifierMappings();

    MCNAPI ::Editor::Network::BiomeConfigIdentifierMappings&
    operator=(::Editor::Network::BiomeConfigIdentifierMappings&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeConfigIdentifierMappings& operator=(BiomeConfigIdentifierMappings const&);
    BiomeConfigIdentifierMappings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::BiomeConfigIdentifierMappings const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
