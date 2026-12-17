#include <iostream>
#include <string>
using namespace std;


void Encryption(char message[100],char key[100])    {

	int i,
	    j = 0,
	    keyLength = 0,
	    shift = 0,
	    E = 0;

	cout << "Enter message to encrypt: ";
	cin.getline(message, 100);

	cout << "Enter key: ";
	cin.getline(key, 100);

	while (key[keyLength] != '\0')  {
		keyLength++;
	}

	for (i=0; message[i] != '\0'; i++)  {
		int ch = message[i];
		char keyCh = key[j % keyLength];

		if (keyCh >= 'a' && keyCh <= 'z')   {
			shift = keyCh - 'a';
		}

		else if (keyCh >= 'A' && keyCh <= 'Z')  {
			shift = keyCh - 'A';
		}

		if (ch >= 'a' && ch <= 'z') {
			ch -= 'a';
            E = (ch + shift) % 26;
            
			message[i] = E + 'a';
			j++;

		}
		else if (ch >= 'A' && ch <= 'Z')    {
			ch -= 'A';
            int E = (ch + shift) % 26;
            
			message[i] = E + 'A';
			j++;

		}
	}

	cout << "Encrypted message: " << message;
}

void Decryption(char message[100],char key[100])    {

	int i,
	    j = 0,
	    keyLength = 0,
	    shift = 0,
	    D = 0;

	cout << "Enter message to decrypt: ";
	cin.getline(message, 100);

	cout << "Enter key: ";
	cin.getline(key, 100);

	while (key[keyLength] != '\0')  {
		keyLength++;
	}

	for (i=0; message[i] != '\0'; i++)  {
		int ch = message[i];
		char keyCh = key[j % keyLength];

		if (keyCh >= 'a' && keyCh <= 'z')   {
			shift = keyCh - 'a';
		}

		else if (keyCh >= 'A' && keyCh <= 'Z')  {
			shift = keyCh - 'A';
		}

		if (ch >= 'a' && ch <= 'z') {
			ch -= 'a';
			D = (ch - shift + 26) % 26;
			
			message[i] = D + 'a';
			j++;

		}
		else if (ch >= 'A' && ch <= 'Z')    {
			ch -= 'A';
			D = (ch - shift + 26) % 26;
			
			message[i] = D + 'A';
			j++;

		}
	}

	cout << "Decrypted message: " << message;
}

int main()  {
	char message[100],
	     key[100];
	bool valid = false;
	int option;

	do {
		cout << "Select an option:\n"
		     << "(1) Encrypt\n"
		     << "(2) Decrypt\n"
		     << "-->";
		cin >> option;
		cin.ignore();

		switch (option) {
		case 1:
			Encryption(message, key);
			valid = true;
			break;

		case 2:
			Decryption(message, key);
			valid = true;
			break;

		default:
			cout << "Invalid input...\n\n";
			break;
		}
	} while (!valid);

	return 0;
}
