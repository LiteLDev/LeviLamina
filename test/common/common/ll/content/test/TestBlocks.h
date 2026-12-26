#pragma once

#include "ll/content/block/Block.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/test/Checks.h"

class Level;

namespace ll::content::test {

struct TestBlocks {
    DeferredRegister<::BlockType> blocks{"llc_test"};
    Holder<::BlockType>           marble;
    Holder<::BlockType>           lamp;
    Holder<::BlockType>           door;
    Holder<::BlockType>           cobble;
    Holder<::BlockType>           shortCircuit;
    Holder<::BlockType>           looseMultiBlock;
    Holder<::BlockType>           glare;
    Holder<::BlockType>           crowdedState;
    Holder<::BlockType>           vanillaState;
};

[[nodiscard]] TestBlocks& testBlocks();

void registerBlocks();

void checkBlocks(Checks& checks, ::Level const& level);

} // namespace ll::content::test
