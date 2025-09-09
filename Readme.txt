# 🏆 Mini Judge System

## 📌 Overview
Mini Judge is a simple **C++ console-based program** that simulates an **Online Judge system** (like Codeforces or LeetCode).  
It allows judges to add problems with test cases, and contestants to submit solutions that are compiled and automatically tested.

---

## 🚀 Features
- 📂 Add new problems with **statements** and **test cases**.  
- 👨‍💻 Contestant mode to **write and submit solutions** directly in the console.  
- ⚙️ Automatic **compilation** of submitted solutions using `g++`.  
- ✅ Test execution on all cases with **real-time results** (Accepted / Wrong Answer).  
- 📝 Problems and test cases are **saved in organized folders**.  
- 🎨 Colored results (Green = Accepted, Red = Wrong Answer).  

---

## 📂 Project Structure



---

## 🛠️ Requirements
- **g++ compiler** (MinGW or GCC ≥ 11.0 recommended).  
- Works on **Windows** and **Linux**.  

---

## 📖 How to Use

### 🔹 As a Judge
1. Select option **1 (Judge Mode)** from the menu.  
2. Enter a **problem name** (no spaces).  
3. Write the **problem statement**.  
4. Enter the **number of test cases**.  
5. For each test case:  
   - Provide the **input**.  
   - Provide the **expected output**.  
6. The program saves everything under:  



---

### 🔹 As a Contestant
1. Select option **2 (Contestant Mode)** from the menu.  
2. Choose a **problem** from the displayed list.  
3. Read the **problem statement** (loaded from file).  
4. Write your **C++ solution code** directly in the console.  
5. When you are done, type: 
6. The system will automatically:  
- Compile your code using `g++`.  
- Run it on all provided test cases.  
- Show results (**Accepted / Wrong Answer**).  
 



<--------------------------------------- Example--------------------------------------->

*** Mini Judge ***
1. Judge (Add problem & test cases)
2. Contestant (Submit solution)
3. Exit
Choose option: 1
Enter problem name (no spaces): sum
Enter problem statement:
Given two numbers, print their sum.
Enter number of test cases: 2
Test case 1 input: 2 3
Expected output: 5
Test case 2 input: 10 20
Expected output: 30


***Contestant Mode***
#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    cout << a+b;
    return 0;
}
END


***Result***
Compiling...
Running test cases...
Test case 1: Accepted
Test case 2: Accepted

Final Result: All Accepted

------------------------------------------------------------------------------------
Future Improvements

⏱️ Add time/memory limits.

📊 Allow multiple source file submissions.

🌍 Create a GUI/Web-based version.


