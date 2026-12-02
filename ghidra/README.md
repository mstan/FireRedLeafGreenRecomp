# Analysis metadata

Reviewed function and data symbol facts are tracked under `variants/*/symbols`.
The data extraction recipe is `tools/decomp/import-symbols.sh`, which calls the
shared engine symbol importer. No title-local Ghidra import program is needed.

Ghidra project databases remain local and untracked. Human annotations belong
in exportable annotation data; the original cartridge and tracked symbols
provide the inputs for recreating an analysis project.
