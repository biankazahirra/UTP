# Toserba cashier

Group 13 coursework in C++. The console program reads up to 100 items, prints a receipt in rupiah and calculates change.

Enter the item count, then one short name without spaces, quantity and unit price per item. Enter the payment last.

```text
2
Buku 2 10000
Pensil 3 2000
30000
```

This example totals Rp26,000 and returns Rp4,000 in change.

The original exercise applies 50% from Rp100,000 to Rp199,999 and 15% from Rp200,000 upward. The discount therefore drops at the upper threshold. Confirm the intended rates before adapting this exercise. Fractions of a rupiah are truncated.

Run `python3 test.py` with g++ installed to compile the program and check discount thresholds, invalid quantities, payment and capacity limits.
