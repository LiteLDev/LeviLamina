#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class WorldClock;
struct DimensionType;
// clang-format on

class Timeline {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk160938;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8e7f7e;
    ::ll::UntypedStorage<8, 24>                    mUnk12eef2;
    ::ll::UntypedStorage<4, 4>                     mUnkb36ded;
    ::ll::UntypedStorage<8, 24>                    mUnk18464b;
    ::ll::UntypedStorage<8, 24>                    mUnkfaf645;
    ::ll::UntypedStorage<8, 24>                    mUnkde2d10;
    ::ll::UntypedStorage<8, 16>                    mUnkf5fab8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk23efee;
    ::ll::UntypedStorage<4, 4>                     mUnk7b9938;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Timeline() = default;

    virtual void tick(::PacketSender&);

    virtual void _initialize();

    virtual void _phaseChangedWithoutTransition(::std::string const&, ::std::string const&);

    virtual void _phaseTransitionStarted(::std::string const&, ::std::string const&, int, int);

    virtual void _phaseTransitionEnded(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Timeline(::std::string const&, ::Bedrock::NonOwnerPointer<::WorldClock>, ::DimensionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Timeline& operator=(Timeline const&);
    Timeline();
    Timeline(Timeline const&);
    // NOLINTEND
};
