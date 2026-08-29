# Character Frequency Counter in C

## 📌 Description

This C program counts the frequency of each character in a given string.

It compares every character with the remaining characters in the string and counts how many times each character occurs.

📁 Project Structure.. 
Frequency-counter
 ├── main.c 
 ├── output-image 
 ├── README.md

## 🛠️ Technologies Used

* **Language:** C
* **Header Files:**

  * `stdio.h`
  * `string.h`

## ⚙️ How It Works

1. The user enters a string.
2. The program checks each character one by one.
3. It compares the current character with all following characters.
4. When a duplicate character is found, the `count` is increased.
5. The duplicate character is replaced with a space to prevent counting it again.
6. The character and its frequency are displayed.

### Input

```text
Enter a string: programming
```

### Output

```text
p => 1
r => 2
o => 1
g => 2
a => 1
m => 2
i => 1
n => 2
```

## 📚 Concepts Used

* Character arrays
* Strings
* `for` loops
* Nested `for` loops
* `if` condition
* Character comparison
* `strlen()` function
* Frequency counting

## ⚠️ Note

The program uses `scanf("%s", str)`, so it reads only a **single word** and stops reading when a space is entered.




## 🎯 Purpose

This program is useful for understanding:

* String manipulation
* Character frequency
* Nested loops
* Basic string-processing logic in C
