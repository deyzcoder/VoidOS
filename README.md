# VoidOS
voidOS / voidkrnl

An experimental operating system simulation written in C++.

voidOS is an experimental C++ project featuring a simulated boot process, a bootloader-like component, a userspace environment, and a custom Kernel Panic handler.

Project Structure

File| Description
"void.cpp"| Main voidOS userspace
"voidkrnl.cpp"| voidOS bootloader
"LICENSE"| MIT License

Requirements

- C++17 or newer
- Clang++ compiler
- Linux or Android with Termux
- Terminal environment

Installation on Android (Termux)

Update packages:

pkg update && pkg upgrade -y

Install Clang:

pkg install clang -y

Check the compiler version:

clang++ --version

Compilation

Compile the userspace:

clang++ -std=c++17 void.cpp -o void

Compile the bootloader:

clang++ -std=c++17 voidkrnl.cpp -o voidkrnl

Starting voidOS

Run the bootloader:

./voidkrnl

IMPORTANT: Always start "voidkrnl" to execute the simulated boot process.

Critical Warnings

1. Executable Filename

The bootloader attempts to execute:

./void

The userspace executable MUST be named exactly "void".

Renaming it to "voi", "voidos", or another name without modifying the bootloader source code will cause startup failure.

2. Correct Directory

Both executables must be located in the same working directory:

- "void"
- "voidkrnl"

Run "./voidkrnl" from that directory.

3. Missing Userspace Executable

If "./void" cannot be executed, the bootloader may trigger the simulated Kernel Panic.

4. Exit Status

The current implementation treats a non-zero userspace exit status as a fatal error.

5. Source Filenames

The compilation commands expect these source filenames:

- "void.cpp"
- "voidkrnl.cpp"

If you rename them, update the compilation commands accordingly.

6. Compiler Compatibility

Use C++17 or newer. Older compiler configurations may fail to compile the project.

Kernel Panic

voidkrnl implements a custom simulated Kernel Panic screen.

Possible panic triggers include:

- Failure to execute the userspace component.
- Non-zero userspace exit status.
- Failure to open the boot progress file.
- Failure to write boot progress.

The panic handler displays an error message and halts the simulated system.

Contributions & Contact

You are free to modify "voidkrnl.cpp" and "void.cpp", experiment with the source code, and create your own versions of voidOS.

If you have improvements, suggestions, bug fixes, or modified versions, you can send them directly to the developer.

Developer: "void_guy"

Telegram: "@void_guy" (https://t.me/void_guy)

Feel free to share your ideas and improvements!

Please include a short description of your changes when submitting modified source files.

License

This project is licensed under the MIT License.

You are free to:

- Use the software.
- Copy and modify the source code.
- Distribute original or modified versions.
- Use the software commercially.

You must include the original copyright notice and MIT License text in copies or substantial portions of the software.

See the "LICENSE" (LICENSE) file for details.

Disclaimer

- voidOS is experimental software.
- It is not a real standalone operating system.
- It does not replace Linux or another operating system.
- Review source code before executing modified versions.
- Keep backups of important files.
- Kernel Panic messages are simulated and do not indicate an actual hardware kernel failure.

---

voidOS Development

Experimental software. Independent development.

Developer: void_guy