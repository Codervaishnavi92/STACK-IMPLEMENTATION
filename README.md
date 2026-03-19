
# 📚 Stack Implementation (Static & Dynamic)

This repository contains implementations of **Stack Data Structure** using:

* 🔹 Static Implementation (Array)
* 🔹 Dynamic Implementation (Linked List)

---

## 🚀 What is a Stack?

A **Stack** is a linear data structure that follows the **LIFO (Last In First Out)** principle.

Example:

```
Push 10 → Push 20 → Push 30  
Pop → 30 removed first
```

---

## ⚙️ Features / Operations

Both implementations support the following operations:

* ✅ Push (Insert element)
* ✅ Pop (Remove element)
* ✅ Peek / Top (View top element)
* ✅ isEmpty (Check if stack is empty)
* ✅ isFull (Only for static stack)
* ✅ Display (Print stack elements)

---

## 🧱 Types of Implementation

### 1️⃣ Static Stack (Array-Based)

* Uses fixed-size array
* Memory is allocated at compile time
* May cause **Overflow** if stack is full

### 2️⃣ Dynamic Stack (Linked List-Based)

* Uses linked list
* Memory is allocated at runtime
* No fixed size limitation


## 📂 File Structure

```
📁 Stack-Implementation
 ├── static_stack.c / static_stack.cpp
 ├── dynamic_stack.c / dynamic_stack.cpp
 └── README.md
```

---

## 🧪 Sample Operations

### Push Operation

```c
void push(int value) {
    if(top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = value;
    }
}
```

### Pop Operation

```c
int pop() {
    if(top == -1) {
        printf("Stack Underflow\n");
        return -1;
    } else {
        return stack[top--];
    }
}
```

---

## ▶️ How to Run

### For C/C++

```bash
gcc static_stack.c -o static
./static

gcc dynamic_stack.c -o dynamic
./dynamic
```

---

## 📌 Applications of Stack

* Expression evaluation (Infix → Postfix)
* Function call management (Call Stack)
* Undo/Redo operations
* Parenthesis checking
* Backtracking algorithms

---

## 📖 Conclusion

This project demonstrates the working of stack using both **static and dynamic approaches**, helping in understanding memory management and data structure fundamentals.

---

## 🙌 Author

* VAISHNAVI YADAV



