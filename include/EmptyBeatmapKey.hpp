#pragma once
#include "GlobalNamespace/BeatmapKey.hpp"

namespace JDFixer {
// The generated default constructor leaves difficulty uninitialized.
inline GlobalNamespace::BeatmapKey EmptyBeatmapKey() {
    return {nullptr, GlobalNamespace::BeatmapDifficulty(0), nullptr};
}
}
