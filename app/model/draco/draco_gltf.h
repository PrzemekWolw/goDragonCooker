#pragma once

#include <string>

namespace model {

struct DracoOptions {
    int level = 10; // 0..10, higher is smaller and slower
    int qNormal = 16;
    int qUv = 16;
    int qColor = 12;
    int qGeneric = 16; // tangents; joints and weights stay lossless
};

// Rewrites a glTF 2.0 file (.glb, or .gltf with external buffers) in place so triangle primitives
// use KHR_draco_mesh_compression. Primitives with morph targets, sparse or shared accessors stay
// uncompressed. `info` receives "N of M primitives compressed".
bool dracoCompressGltf(const std::string& path, const DracoOptions& options, std::string& error, std::string& info);

} // namespace model
