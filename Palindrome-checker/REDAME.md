# Palindrome String Checker in C

## 📌 Description

This C program checks whether a given string is a **palindrome** or not.

A palindrome is a word or string that reads the same from **left to right** and **right to left**.

📁 Project Structure.. 
Palindrome-checker
 ├── main.c 
 ├── output-image 
 ├── README.md

### Examples

* `madam` → Palindrome
* `level` → Palindrome
* `hello` → Not a Palindrome

## 🛠️ Technologies Used

* **Language:** C
* **Header Files:**

  * `stdio.h`
  * `string.h`

## ⚙️ How It Works

1. The user enters a string.
2. The program finds the length of the string using `strlen()`.
3. It compares the first character with the last character.
4. It compares the second character with the second-last character.
5. This continues until the middle of the string.
6. If any characters are different, the string is **not a palindrome**.
7. If all characters match, the string is a **palindrome**.



## 📚 Concepts Used

* Character arrays
* Strings in C
* `strlen()` function
* `for` loop
* `if` condition
* Character comparison
* String indexing

## ⏱️ Time Complexity

**O(n)** — The program checks approximately half of the characters.

## 💾 Space Complexity

**O(n)** — The string is stored in a character array.

## ⚠️ Note

The program uses:

```c
scanf("%s", str);
```

Therefore, it reads only a **single word** and does not handle spaces.



will not be read as a complete string.

## 🎯 Purpose

The main purpose of this program is to understand **string handling, character comparison, loops, and palindrome logic in C**.
