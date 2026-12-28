# Library Late Fine Calculator
Roll: 2601100CSE0087
Language: C

Track borrowed book titles, days kept, and allowed days.
Compute fine at Rs. 2.0 per overdue day.

Features (in C):
- Record borrowed book with allowed days and actual days kept
- Overdue days = daysKept - allowedDays (0 if not overdue)
- Fine = overdue days * 2.0
- Display all records
- Display overdue books only
- Total fine across all books
- Validation: rejects negative day values or allowedDays <= 0

How to run (C):
gcc main.c -o library
./library

Sample Input / Output:
Enter book title: C Programming
Enter allowed days: 14
Enter actual days kept: 20
Recorded! Overdue: 6 days, Fine: Rs. 12.00

Total Fine across all books: Rs. 12.00
