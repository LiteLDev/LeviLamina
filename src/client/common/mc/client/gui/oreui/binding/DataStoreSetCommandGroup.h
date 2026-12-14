#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
namespace Bedrock::DDUI { class DataStoreSyncClient; }
namespace GameplayUI { class DataDrivenScreenAPI; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class DataStoreSetCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::DataStoreSetCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::GameDependencies const*                                    mGame;
    ::OreUI::ClientDependencies const*                                  mClient;
    ::Bedrock::DDUI::DataStoreSyncClient*                               mDataStore;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mSetString;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mSetNumber;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mSetBool;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mButtonPress;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mCloseButtonPress;
    ::PacketSender*                                                     mPacketSender;
    ::GameplayUI::DataDrivenScreenAPI*                                  mDataDrivenScreenAPI;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStoreSetCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::GameplayUI::DataDrivenScreenAPI* _getDataDrivenScreenAPI() const;

    MCNAPI void buttonPress(::std::string dataStoreName, ::std::string property, ::std::string path);

    MCNAPI void closeButtonPress(::std::string dataStoreName, ::std::string property, ::std::string path);

    MCNAPI void setBool(::std::string dataStoreName, ::std::string property, ::std::string path, bool data);

    MCNAPI void setNumber(::std::string dataStoreName, ::std::string property, ::std::string path, double data);

    MCNAPI void setString(::std::string dataStoreName, ::std::string property, ::std::string path, ::std::string data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataStoreSetCommandGroup(
        ::Bedrock::DDUI::DataStoreSyncClient*,
        ::GameplayUI::DataDrivenScreenAPI*,
        ::PacketSender*
    );

    DataStoreSetCommandGroup(::OreUI::GameDependencies const&, ::OreUI::ClientDependencies const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataStoreSetCommandGroup();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
