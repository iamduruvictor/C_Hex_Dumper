# C Hex Dumper


A command line tool written in C that replicates the functionality of the standard Linux `xxd` command.

This project reads any file in binary mode and prints its raw contents, displaying the bytes offset, the hexadecimal values, and the printable ASCII characters side-by-side.

## Features
* **Byte-by-Byte Reading:** Reads files in chunks of 16 bytes using `fread`.
* **Accurate Offsets:** Tracks and prints the current byte offset in 8-digit hexadecimal format.
* **ASCII Translation:** Uses `isprint()` to display readable characters while safely replacing unprintable bytes with dots(`.`).
* **Perfect Grid Alignment:** Includes padding logic to handle incomplete final lines (When the file size is not a perfect multiple of 16), ensuring the ASCII column always stays perfectly aligned on the right.

## Build Instructions
The project uses a `Makefile` for compilation.

```bash 
```bash
make 

```text 
To clean up the compiled binary and object 

```bash
  make clean 
```
```
```
```
