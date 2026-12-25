#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/textobject/ITextObject.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class ResolvedTextObject;
class Scoreboard;
#endif
namespace Json { class Value; }
struct ResolveData;
// clang-format on

class TextObjectRoot : public ::ITextObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk78de44;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextObjectRoot() /*override*/;

    virtual ::Json::Value resolve(::ResolveData const& resolveData) const /*override*/;

    virtual ::std::string asString() const /*override*/;

    virtual ::Json::Value asJsonValue() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addChild(::std::unique_ptr<::ITextObject> childObject);

    MCNAPI void clear();

    MCNAPI bool isEmpty() const;

    MCNAPI ::ResolvedTextObject resolveRoot(::Actor const& actor, ::Scoreboard const& scoreboard) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextObjectRoot() = default;

    TextObjectRoot(::TextObjectRoot const&) = default;

    TextObjectRoot(::TextObjectRoot&&) = default;

    ::TextObjectRoot& operator=(::TextObjectRoot&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextObjectRoot& operator=(TextObjectRoot const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Json::Value $resolve(::ResolveData const& resolveData) const;

    MCNAPI ::std::string $asString() const;

    MCNAPI ::Json::Value $asJsonValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
