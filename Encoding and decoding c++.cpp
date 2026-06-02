#include <iostream>
using namespace std;

// Function to reverse alphabet (Encoding & Decoding)
char reverseAlphabet(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
        return 'Z' - (ch - 'A');
    else if (ch >= 'a' && ch <= 'z')
        return 'z' - (ch - 'a');
    else
        return ch;
}

// Function to check vowel
bool isVowel(char ch)
{
    ch = tolower(ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

int main()
{
    char first_letter;
    int num;

    cout << "Enter first letter of your name: ";
    cin >> first_letter;

    cout << "Enter 3 digit identity number: ";
    cin >> num;

    // 🔹 Dynamic memory for digits
    int *digits = new int[3];
    int *encoded = new int[3];
    int *decoded = new int[3];

    // Extract digits
    digits[0] = num / 100;
    digits[1] = (num / 10) % 10;
    digits[2] = num % 10;

    // ================= ENCODING =================

    for (int i = 0; i < 3; i++)
    {
        encoded[i] = digits[i];

        if (isVowel(first_letter))
            encoded[i] += 5;
        else
            encoded[i] -= 2;

        // Handle range 0-9
        if (encoded[i] > 9)
            encoded[i] -= 10;
        if (encoded[i] < 0)
            encoded[i] += 10;
    }

    char encoded_letter = reverseAlphabet(first_letter);

    cout << "Encoded: "
         << encoded_letter
         << encoded[0] << encoded[1] << encoded[2] << endl;

    // ================= DECODING =================

    char decoded_letter = reverseAlphabet(encoded_letter);

    for (int i = 0; i < 3; i++)
    {
        decoded[i] = encoded[i];

        if (isVowel(decoded_letter))
            decoded[i] -= 5;
        else
            decoded[i] += 2;

        // Handle range
        if (decoded[i] > 9)
            decoded[i] -= 10;
        if (decoded[i] < 0)
            decoded[i] += 10;
    }

    cout << "Decoded: "
         << decoded_letter
         << decoded[0] << decoded[1] << decoded[2] << endl;

    // 🔹 Free memory
    delete[] digits;
    delete[] encoded;
    delete[] decoded;

    return 0;
}
