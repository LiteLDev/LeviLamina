#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Scoreboard;
class TextObjectRoot;
// clang-format on

class ResolvedTextObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkadf734;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string getAsJsonString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResolvedTextObject(::TextObjectRoot const&, ::Actor const&, ::Scoreboard const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResolvedTextObject& operator=(ResolvedTextObject const&);
    ResolvedTextObject();
    // NOLINTEND
};
