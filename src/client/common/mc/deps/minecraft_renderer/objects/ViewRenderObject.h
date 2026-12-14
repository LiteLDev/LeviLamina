#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/objects/ActorShadowRenderObjectCollection.h"
#include "mc/deps/minecraft_renderer/objects/ChunkRenderObjectCollection.h"
#include "mc/deps/minecraft_renderer/objects/ClientRenderData.h"
#include "mc/deps/minecraft_renderer/objects/CloudRenderObject.h"
#include "mc/deps/minecraft_renderer/objects/CrackRenderObjectCollection.h"
#include "mc/deps/minecraft_renderer/objects/NameTagRenderObjectCollection.h"
#include "mc/deps/minecraft_renderer/objects/ParticleRenderObjectCollection.h"
#include "mc/deps/minecraft_renderer/objects/SkyRenderObject.h"
#include "mc/deps/minecraft_renderer/objects/ViewRenderData.h"
#include "mc/deps/minecraft_renderer/objects/WeatherRenderObject.h"

struct ViewRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ViewRenderData                    mViewData;
    ::ClientRenderData                  mClientData;
    ::CloudRenderObject                 mCloudState;
    ::ChunkRenderObjectCollection       mChunksState;
    ::ActorShadowRenderObjectCollection mEntityShadowsState;
    ::ParticleRenderObjectCollection    mParticleState;
    ::SkyRenderObject                   mSkyState;
    ::WeatherRenderObject               mWeatherState;
    ::CrackRenderObjectCollection       mCrackState;
    ::NameTagRenderObjectCollection     mNameTagState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ViewRenderObject(::ViewRenderObject&&);

#if defined(LL_PLAT_A)
    MCNAPI ~ViewRenderObject();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ViewRenderObject(
        ::ViewRenderData&&,
        ::ClientRenderData&&,
        ::CloudRenderObject&&,
        ::ChunkRenderObjectCollection&&,
        ::ActorShadowRenderObjectCollection&&,
        ::ParticleRenderObjectCollection&&,
        ::SkyRenderObject&&,
        ::WeatherRenderObject&&,
        ::CrackRenderObjectCollection&&,
        ::NameTagRenderObjectCollection&&
    );

    ViewRenderObject(::ViewRenderObject&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewRenderObject& operator=(ViewRenderObject const&);
    ViewRenderObject();
    ViewRenderObject(ViewRenderObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ViewRenderObject&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
