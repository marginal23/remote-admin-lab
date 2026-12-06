/***************************************
* Автор:   Сатин Владимир              *
* Задание: Удалённое администрирование *
* Вариант: 2                           *
***************************************/
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
  string text;
  string reversedText;
  string normalizedText;
  string resultMessage;
  int textLength;
  int normalizedLength;
  int leftIndex;
  int rightIndex;
  char currentChar;
  char lowerChar;
  bool isPalindrome;

  // getline keeps spaces inside the string, cin >> would stop at the first space
  cout << "Enter a string: ";
  getline(cin, text);

  // Walk from the last character to the first to build the reversed string
  textLength = static_cast<int>(text.length());
  reversedText = "";
  for (int charIndex = textLength - 1; charIndex >= 0; --charIndex) {
    reversedText = reversedText + text[charIndex];
  }

  // Spaces and letter case are ignored, so "Never odd or even" is a palindrome
  normalizedText = "";
  for (int charIndex = 0; charIndex < textLength; ++charIndex) {
    currentChar = text[charIndex];
    if (currentChar != ' ') {
      // tolower expects a non-negative value, so the char goes through unsigned char
      lowerChar = static_cast<char>(tolower(static_cast<unsigned char>(currentChar)));
      normalizedText = normalizedText + lowerChar;
    }
  }

  // Two indexes move towards the center and compare symmetric characters
  normalizedLength = static_cast<int>(normalizedText.length());
  isPalindrome = true;
  leftIndex = 0;
  rightIndex = normalizedLength - 1;
  while (leftIndex < rightIndex && isPalindrome) {
    if (normalizedText[leftIndex] != normalizedText[rightIndex]) {
      isPalindrome = false;
    }
    ++leftIndex;
    --rightIndex;
  }

  if (normalizedLength == 0) {
    resultMessage = "has no characters to check";
  } else if (isPalindrome) {
    resultMessage = "is a palindrome";
  } else {
    resultMessage = "is not a palindrome";
  }

  cout << "Reversed string: " << reversedText
       << "\nThe string " << resultMessage;

  return 0;
}
