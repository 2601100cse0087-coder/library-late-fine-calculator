# Pocket Money / Allowance Ledger
Roll: 2601100CSE0087

Track allowance additions (CREDIT) and spending (DEBIT) with remarks
in parallel arrays and maintain a running balance.

Features:
- Opening balance input
- Add CREDIT / DEBIT transactions with remark
- Running balance after each transaction
- Full transaction history
- Total credits vs total debits summary
- Validation: rejects non-positive amounts, blocks debit exceeding balance

How to run:
gcc main.c -o ledger
./ledger

Sample Input / Output:
Enter opening balance: 1000

--- MENU ---
1. Add CREDIT (money added)
2. Add DEBIT (money spent)
3. Show Full History
4. Show Summary
0. Exit
Enter choice: 1
Enter amount: 500
Enter remark: Pocket Money
Recorded! Current Balance: Rs. 1500.00

Enter choice: 2
Enter amount: 200
Enter remark: Tiffin
Recorded! Current Balance: Rs. 1300.00

Enter choice: 3
No.  Type    Amount    Remark        Balance
1    CREDIT  500.00    Pocket Money  1500.00
2    DEBIT   200.00    Tiffin        1300.00
Current Balance: Rs. 1300.00

Enter choice: 4
Total Credits: Rs. 500.00
Total Debits : Rs. 200.00
Current Balance: Rs. 1300.00
