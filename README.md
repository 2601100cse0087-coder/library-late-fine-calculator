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
