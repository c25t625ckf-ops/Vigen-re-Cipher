Made my me
12/16/2026

# Vigen-re-Cipher
An Vigenère Cipher program that can both encrypt and decrypt words or sentences using a key.

# Approch
The program should give you the option to either chose to encrypt or decrypt, so a switch statement is added in main(). Each case has function calls which come before main, Encryption and Decryption. Both functions have similar code except for two formulas that does the encryption and decryption: `E = (P + K) mod 26 ` and `D = (E - K + 26) mod 26`, E representing encryption and D decryption.

*NOTE:* The formulas inside the `scr` file isn't labeled as it is above.
