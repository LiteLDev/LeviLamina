#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
namespace gametest { class BaseGameTestHelper; }
namespace gametest { class IGameTestFunctionContext; }
namespace gametest { class IGameTestFunctionRunResult; }
#if defined(LL_PLAT_A)
struct DimensionType;
#endif
// clang-format on

namespace gametest {

class BaseGameTestFunction {
public:
    // BaseGameTestFunction inner types define
    using TagList = ::std::vector<::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk7cc3dc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9a48b6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3d07a1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd42286;
    ::ll::UntypedStorage<4, 16>                    mUnkc5a802;
    ::ll::UntypedStorage<4, 8>                     mUnk36aa10;
    ::ll::UntypedStorage<1, 1>                     mUnk42288f;
    ::ll::UntypedStorage<4, 4>                     mUnkd1202d;
    ::ll::UntypedStorage<4, 4>                     mUnka1747a;
    ::ll::UntypedStorage<4, 4>                     mUnk7a2cfe;
    ::ll::UntypedStorage<4, 4>                     mUnkb9f09c;
    ::ll::UntypedStorage<4, 4>                     mUnkdc3a4d;
    ::ll::UntypedStorage<1, 1>                     mUnka1ced5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseGameTestFunction();

    virtual ::std::unique_ptr<::gametest::IGameTestFunctionContext>
    createContext(::gametest::BaseGameTestHelper& helper) const = 0;

    virtual ::std::unique_ptr<::gametest::IGameTestFunctionRunResult>
    run(::gametest::BaseGameTestHelper&, ::gametest::IGameTestFunctionContext&) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseGameTestFunction(
        ::std::string                batchName,
        ::std::string                testName,
        ::std::string                structureName,
        int                          maxTicks,
        int                          setupTicks,
        int                          padding,
        bool                         rotate,
        bool                         required,
        int                          requiredSuccesses,
        int                          attempts,
        ::std::vector<::std::string> tags
    );

    MCNAPI void _addTag(::std::string tag);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getBatchName() const;

    MCNAPI bool getRotate() const;

    MCNAPI ::std::optional<::DimensionType> getStructureDimension() const;

    MCNAPI ::std::optional<::BlockPos> getStructureLocation() const;

    MCNAPI ::std::string const& getStructureName() const;

    MCNAPI ::std::string const& getTestName() const;
#endif

    MCNAPI bool hasTag(::std::string const& tag) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BaseGameTestFunction(
        ::std::string,
        ::std::string,
        ::std::string,
        int,
        int,
        int,
        bool,
        bool,
        ::std::vector<::std::string>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseGameTestFunction& operator=(BaseGameTestFunction const&);
    BaseGameTestFunction();
    BaseGameTestFunction(BaseGameTestFunction const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                batchName,
        ::std::string                testName,
        ::std::string                structureName,
        int                          maxTicks,
        int                          setupTicks,
        int                          padding,
        bool                         rotate,
        bool                         required,
        int                          requiredSuccesses,
        int                          attempts,
        ::std::vector<::std::string> tags
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace gametest
