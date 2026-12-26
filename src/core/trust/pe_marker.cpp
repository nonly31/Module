#include "core/trust/pe_marker.hpp"

#include "core/build_watermark.generated.hpp"

#pragma section(".pollery", read)
extern "C" __declspec(allocate(".pollery")) const char kPollerySectionMarker[] =
    "POLLERY|brand=" POLLERY_BRAND_ID_STR "|build=" POLLERY_BUILD_ID_STR "|commit=" POLLERY_COMMIT_STR
    "|src=" POLLERY_SOURCE_HASH_STR;

namespace PeMarker
{
void Touch()
{
    volatile char sink = kPollerySectionMarker[0];
    (void)sink;
}

const char* MarkerData()
{
    return kPollerySectionMarker;
}
} // namespace PeMarker
