# LSB Image Steganography

## 📌 Overview
Image Steganography is a technique used to hide secret information inside an image without noticeably changing its appearance.

This project implements **Image Steganography using the Least Significant Bit (LSB) technique in C**. It allows users to encode secret messages into BMP images and decode the hidden information whenever required.

## 🎯 Features
- Encode secret messages into BMP images.
- Decode hidden messages from encoded images.
- Uses the Least Significant Bit (LSB) technique.
- Supports secret message and file extension storage.
- Stores and retrieves encoded data using bitwise operations.
- Validates image capacity before encoding.

## ⚙️ Technologies Used
- Programming Language: C
- Concepts: Bitwise Operators, File Handling, Pointers
- Image Format: BMP
- Technique: Least Significant Bit (LSB)

## 🔍 Working Principle

### 1. Encoding
- Read the source BMP image.
- Check whether the image has sufficient capacity.
- Store the magic string to identify the encoded image.
- Store the secret file extension and size.
- Hide the secret data inside the image by modifying the LSB of image bytes.
- Generate the stego image containing the hidden information.

### 2. Decoding
- Read the encoded BMP image.
- Extract and verify the magic string.
- Retrieve the secret file extension and size.
- Extract the hidden data from the LSBs.
- Reconstruct the original secret file.

## 🧠 Concepts Implemented
- Least Significant Bit (LSB) manipulation.
- Bitwise AND, OR, left shift and right shift operations.
- File handling using `fopen()`, `fread()` and `fwrite()`.
- Pointer manipulation.
- Structures and modular programming.
- Validation and error handling.

## 📂 Project Structure

- `main.c` – Main program execution.
- `encode.c` – Encoding implementation.
- `decode.c` – Decoding implementation.
- `encode.h` – Encoding function declarations.
- `decode.h` – Decoding function declarations.
- `common.h` – Common macros and definitions.

## 🚀 Compilation

Compile the project using GCC:

```bash
gcc *.c -o steganography
```

Run the executable:

```bash
./steganography
```

## 📚 Learning Outcomes
- Gained practical knowledge of bitwise operations.
- Understood how image data can store hidden information.
- Improved understanding of file handling in C.
- Learned modular programming through separate encoding and decoding modules.
- Developed problem-solving skills through data validation and manipulation.

## 👨‍💻 Author
**Shivam Chaure**

GitHub: [chaureshivam-sudo](https://github.com/chaureshivam-sudo)
