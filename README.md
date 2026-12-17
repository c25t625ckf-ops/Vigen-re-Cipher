# Vigen-re-Cipher
An Vigenère Cipher C++ program that can both encrypt and decrypt words or sentences using a key.

# Approch
The program should give you the option to either chose to encrypt or decrypt, so a switch statement is added in main(). Each case has function calls which come before main, Encryption and Decryption. Both functions have similar code except for two formulas that does the encryption and decryption: `E = (P + K) mod 26 ` and `D = (E - K + 26) mod 26`, E representing encryption and D decryption.

*NOTE:* The formulas inside the `scr` file isn't labeled as it is above.

# Inctructions
While running the program, it will ask you to either select:
    (1) Encrypt
    (2) Decrypt
If either one is selected, enter your message you want to encrypt/decrypt, then assign a key to it to get your encrypted/decrypted message.

# Known issues
- This program only accepts letters in the alphabet so special characters: `e.g. ? ! @ &`. If any special characters are entered, the program will skip them leaving them unchanged.

Made my me
12/16/2026
