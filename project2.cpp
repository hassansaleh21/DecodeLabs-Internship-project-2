#include <iostream>
#include <string>

using namespace std;

string encrypt(string text, int shift)
{
    for (int i = 0; i < text.length(); i++)
    {
        char ch = text[i];

        if (ch >= 'A' && ch <= 'Z')
        {
            ch = ch + shift;

            if (ch > 'Z')
                ch = ch - 26;
        }

        else if (ch >= 'a' && ch <= 'z')
        {
            ch = ch + shift;

            if (ch > 'z')
                ch = ch - 26;
        }

        text[i] = ch;
    }

    return text;
}

string decrypt(string text, int shift)
{
    for (int i = 0; i < text.length(); i++)
    {
        char ch = text[i];

        if (ch >= 'A' && ch <= 'Z')
        {
            ch = ch - shift;

            if (ch < 'A')
                ch = ch + 26;
        }

        else if (ch >= 'a' && ch <= 'z')
        {
            ch = ch - shift;

            if (ch < 'a')
                ch = ch + 26;
        }

        text[i] = ch;
    }

    return text;
}

int main()
{
    string message;
    int shift;

    cout << "===== Caesar Cipher Encryption & Decryption =====" << endl;

    cout << "Enter your message: ";
    getline(cin, message);

    cout << "Enter shift key: ";
    cin >> shift;

    string encryptedText = encrypt(message, shift);

    string decryptedText = decrypt(encryptedText, shift);

    cout << "\nOriginal Message: " << message << endl;
    cout << "Encrypted Message: " << encryptedText << endl;
    cout << "Decrypted Message: " << decryptedText << endl;

    return 0;
}