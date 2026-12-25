#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/safety/RedactableString.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class Command;
class CommandOrigin;
class CompoundTag;
class DataLoadHelper;
class Level;
struct ActorUniqueID;
// clang-format on

class BaseCommandBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       mLastOutputId;
    ::std::vector<::std::string>        mLastOutputParams;
    ::std::string                       mCommand;
    ::Bedrock::Safety::RedactableString mName;
    ::std::unique_ptr<::Command>        mCompiledCommand;
    uint64                              mLastExecution;
    int                                 mVersion;
    int                                 mSuccessCount;
    int                                 mTickDelay;
    bool                                mExecuteOnFirstTick;
    bool                                mTrackOutput;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseCommandBlock();
#endif

    MCNAPI ~BaseCommandBlock();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _performCommand(::BlockSource& region, ::CommandOrigin const& origin, bool& markForSaving);

    MCNAPI void _setCommand(::BlockSource& region, ::CommandOrigin const& origin, ::std::string const& command);

    MCNAPI void compile(::CommandOrigin const& origin, ::Level& level);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getCommand() const;
#endif

    MCNAPI ::std::string getLastOutput() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Safety::RedactableString const& getName() const;

    MCNAPI ::Bedrock::Safety::RedactableString const& getRawName() const;

    MCNAPI int getSuccessCount() const;

    MCNAPI int getTickDelay() const;

    MCNAPI bool getTrackOutput() const;
#endif

    MCNAPI void load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI ::BaseCommandBlock& operator=(::BaseCommandBlock&&);

#if defined(LL_PLAT_A)
    MCNAPI bool performCommand(::BlockSource& region, ::BlockPos const& pos, bool& markForSaving);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool performCommand(::BlockSource& region, ::ActorUniqueID const& minecartId);

    MCNAPI bool save(::CompoundTag& tag) const;

    MCNAPI void setCommand(::BlockSource& region, ::BlockPos const& pos, ::std::string const& command);

    MCNAPI void setCommand(::BlockSource& region, ::ActorUniqueID const& entityId, ::std::string const& command);

    MCNAPI void setLastOutput(::std::string const& lastOutput, ::std::vector<::std::string> const& params);

#if defined(LL_PLAT_A)
    MCNAPI void setName(::Bedrock::Safety::RedactableString const& name);

    MCNAPI void setShouldExecuteOnFirstTick(bool shouldExecute);

    MCNAPI void setSuccessCount(int successCount);

    MCNAPI void setTickDelay(int tickDelay);

    MCNAPI void setTrackOutput(bool trackOutput);

    MCNAPI bool shouldExecuteOnFirstTick() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseCommandBlock() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseCommandBlock& operator=(BaseCommandBlock const&);
    BaseCommandBlock(BaseCommandBlock const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Safety::RedactableString const& DefaultCommandBlockName();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
