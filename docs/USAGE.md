# Simulation Data Compression Engine

Build with `cmake -S . -B build -DCMAKE_BUILD_TYPE=Release && cmake --build build`. Run `ctest --test-dir build --output-on-failure`. Use `./build/eda_tool --compress input.bin output.sdc` and `./build/eda_tool --decompress output.sdc restored.bin`. Run `./build/eda_tool --benchmark` for CSV results.

64 KiB chunks independently choose raw, RLE, delta+RLE, dictionary bit-packing or delta+dictionary bit-packing. Up to four asynchronous workers process chunks; in-memory range retrieval decodes only overlapping chunks. SDC1 archives contain little-endian lengths and codec identifiers. Benchmark measures four synthetic 8 MiB datasets, archive-size ratio and in-memory encode/decode throughput with exact byte equality. CI additionally compares restored files byte-for-byte.

Limitations: input and output are buffered in memory; random access is an internal API after archive loading, not a disk seek API. No checksum, streaming, VCD semantic parsing, peak-memory measurement or commercial codec comparison. Synthetic data is not representative of all simulation workloads.
