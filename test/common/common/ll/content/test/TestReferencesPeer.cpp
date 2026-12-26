#include <string>

#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/test/TestReferences.h"

namespace ll::content::test {

static DeferredRegister<Marker>               secondFileMarkers{"llc_test", contentModOwner()};
static constinit DeferredRegister<MarkerNote> secondFileNotes{"llc_test"};

Holder<Marker> const secondFileMarker = secondFileMarkers.add("second_file_marker", Marker{.title = "second file"});

Holder<MarkerNote> const secondFileNote =
    secondFileNotes.add("names_first_file_marker", MarkerNote{.marker = firstFileMarker});

} // namespace ll::content::test
