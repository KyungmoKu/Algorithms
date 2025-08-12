# Copilot Coding Agent Instructions for Algorithms Repository

## Repository Overview

This is an Algorithms repository containing competitive programming solutions and data structures implemented primarily in C++ and Python. The repository serves as a code library for problem-solving contests and includes VS Code snippets for quick access to algorithms during competitions.

### Repository Details
- **Languages**: C++ (primary), Python (secondary), with some batch/shell scripts
- **Purpose**: Competitive programming library with algorithm implementations
- **Target Runtime**: C++20 standard, Python 3
- **No external dependencies** or build systems (Make/CMake)

## Build and Validation Process

### C++ Compilation
**Standard compilation command:**
```bash
g++ -std=c++20 -DLOCAL filename.cpp -o output_name
```

**Important Notes:**
- Always use C++20 standard (`-std=c++20`)
- Use `-DLOCAL` flag for local testing/debugging
- Template files contain VS Code snippet placeholders (`${0}`) that must be replaced before compilation
- Compilation will fail on template files without manual code insertion

**Alternative compilation for debugging:**
```bash
g++ -std=c++20 -D_DEBUG filename.cpp -o output_name
```

### Python Execution
No special build steps required. Standard Python 3 execution:
```bash
python filename.py
```

### Snippet Generation
**Always run this after adding/modifying .cpp files:**
```bash
python Etc/Script/vscode_snippet_generator.py
```
This generates `algo.code-snippets` file for VS Code integration.

### Validation Steps
1. For new C++ files: Ensure compilation with `g++ -std=c++20 -DLOCAL file.cpp -o test`
2. For new algorithm files: Create corresponding `.md` documentation file
3. Run snippet generator after any `.cpp` file changes
4. Check for missing documentation with `python find_missing_md.py`

## Project Layout and Architecture

### Directory Structure
```
/
├── algo.code-snippets          # Generated VS Code snippets (DO NOT EDIT MANUALLY)
├── README.md                   # Basic usage instructions
├── find_missing_md.py          # Script to find files without documentation
├── example_make_snippet.bat    # Windows batch file for snippet deployment
├── Data Structure/             # Data structures (DSU, Segment Trees, etc.)
├── Flow/                      # Network flow algorithms
├── Geometry/                  # Computational geometry
├── Graph/                     # Graph algorithms (BFS, DFS, MST, etc.)
├── Math/                      # Number theory, linear algebra
├── String/                    # String algorithms (KMP, Z-algorithm, etc.)
├── Tree/                      # Tree algorithms
├── Adhoc/                     # Miscellaneous problems
└── Etc/
    ├── Script/                # Utility scripts
    │   ├── vscode_snippet_generator.py  # CRITICAL: Generates snippets
    │   ├── compile_cpp_files.py         # Batch compilation utility
    │   └── atcoder_expander.py         # Contest template expander
    ├── Template/              # Base templates for contests
    ├── CPP_HACK/             # C++ optimization tricks
    └── StressTest/           # Testing utilities
```

### Key Files and Their Purpose
- `algo.code-snippets`: Auto-generated VS Code snippets file - **NEVER EDIT MANUALLY**
- `Etc/Script/vscode_snippet_generator.py`: **MUST RUN** after adding/modifying .cpp files
- `Etc/Template/solve.cpp`: Standard competitive programming template (contains snippet placeholders)
- `Etc/Template/solve.py`: Python template for contests
- `find_missing_md.py`: Identifies .cpp/.py files missing corresponding .md documentation

### File Naming Convention
- Algorithm implementations: `AlgorithmName.cpp`
- Documentation: `AlgorithmName.md` (same name as .cpp file)
- Templates use snippet placeholders (`${0}`, `${1}`, etc.) for VS Code integration

### Documentation Requirements
- Every `.cpp` and `.py` algorithm file MUST have a corresponding `.md` file
- Use `python find_missing_md.py` to identify missing documentation
- Documentation should include algorithm description, complexity, and usage examples

## Critical Workflows and Commands

### Adding New Algorithm
1. Create `NewAlgorithm.cpp` in appropriate category folder
2. Create `NewAlgorithm.md` with documentation
3. **ALWAYS** run: `python Etc/Script/vscode_snippet_generator.py`
4. Test compilation: `g++ -std=c++20 -DLOCAL NewAlgorithm.cpp -o test`

### Modifying Existing Code
1. Edit the `.cpp` file
2. Update corresponding `.md` if needed
3. **ALWAYS** run snippet generator after changes
4. Verify compilation still works

### Common Issues and Solutions
- **Template compilation errors**: Templates contain `${0}` placeholders that must be replaced with actual code
- **Missing includes**: Most files expect `#include"bits/stdc++.h"` or specific headers
- **Snippet not updating**: Ensure you ran `vscode_snippet_generator.py` after file changes
- **Compilation flags**: Always use `-std=c++20` and `-DLOCAL` for consistent behavior

### Environment Setup
- **Required**: g++ compiler with C++20 support
- **Required**: Python 3.x for scripts
- **Optional but recommended**: VS Code with C++ extension for snippet functionality

## Development Guidelines

### Code Standards
- Use C++20 features and standard library
- Include `#pragma GCC optimize` directives for competitive programming
- Follow existing template patterns in `Etc/Template/`
- Use `int64_t` or `long long` for integer types to avoid overflow

### Testing and Validation
- Compile with both `-DLOCAL` and `-D_DEBUG` flags during development
- Use existing debug utilities in `Etc/CPP_HACK/`
- Test with sample inputs when possible

### Critical Reminders
1. **NEVER** manually edit `algo.code-snippets` - it's auto-generated
2. **ALWAYS** run snippet generator after .cpp file changes
3. **ALWAYS** create corresponding .md files for new algorithms
4. Template files are not meant to compile directly - they contain snippet placeholders
5. Use `find_missing_md.py` to verify documentation completeness

**Trust these instructions and only search for additional information if these guidelines are incomplete or incorrect.**
