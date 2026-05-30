# ProLang Compiler ⚙️

A Master's 1 (M1) Computer Science project: a small compiler that translates a custom language (ProLang) into 16-bit 8086 Assembly.

## 🚀 Features

- ✅ **Lexical Analysis** with Flex (keywords, identifiers, constants)
- ✅ **Syntax Analysis** with Bison (nested loops, conditionals, expressions)
- ✅ **Semantic Analysis** (symbol table, type checking, scope verification)
- ✅ **Intermediate Representation** via quadruplets
- 🔥 **Optimizations**
  - Constant Folding / Propagation
  - Common Subexpression Elimination (CSE)
  - Dead Code Elimination (DCE)
- ✅ **Code Generation** to a functional `.asm` file for 8086

## 🛠️ Getting Started

### Prerequisites

- GCC
- Flex
- Bison

### Build

You can build using the provided script:

```bash
./commands.sh
```

Or manually run the build steps:

```bash
bison -d syntax.y
flex lex.l
gcc main.c lex.yy.c syntax.tab.c symtab.c quad.c opt.c asm.c -o compiler
```

## ▶️ Usage

Run the compiler on a ProLang source file:

```bash
./compiler opt.txt
```

Replace `opt.txt` with your own input file. The generated assembly is written to `output.asm`.

Sample inputs included:
- `opt.txt` to validate optimization passes
- `sem_errors.txt` to trigger semantic error reporting
- `source_eval.txt` as a full example program

## 📂 Project Structure

```
.
├── asm.c        # 8086 code generation
├── asm.h
├── commands.sh  # build script
├── docs         # project specification (PDF)
│   └── Projet M1_compil 25-26.pdf
├── lex.l        # lexer rules (Flex)
├── main.c
├── opt.c        # optimization passes
├── opt.h
├── opt.txt      # optimization test program
├── quad.c       # quadruplet IR
├── quad.h
├── sem_errors.txt  # semantic error test cases
├── source_eval.txt # full language example program
├── symtab.c     # symbol table
├── symtab.h
├── syntax.y     # grammar + semantic actions (Bison)
```

## 📄 Project Specification

The original assignment requirements and language specification provided by the professor can be found in the [docs/Projet M1_compil 25-26.pdf](docs/Projet%20M1_compil%2025-26.pdf) file.

## ✅ Semantic Rules

- Variables must be declared before use.
- No duplicate declarations in the same scope.
- Constants cannot be reassigned.
- Type safety enforced (`integer` vs `float`).
- Arrays must be indexed and within bounds.
- Division by zero is reported as a semantic error.

## 📌 Notes

- The backend targets **16-bit 8086 assembly**, so floating point constants are rejected during code generation.

