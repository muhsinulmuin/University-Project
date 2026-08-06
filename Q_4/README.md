# Task-1: MediBot's Smart Health Kit Billing

**Q4 | 10 Marks | CO 4 | Apply – L3**

## Objective

To design and implement a C program that calculates the total bill for items purchased at the MediBot health booth, applies a tiered discount based on the total amount, and displays the total bill, discount amount, and final payable amount — using quantities derived dynamically from the student's ID (M and N).

## Overview

This program models a small point-of-sale billing system. Two item quantities (thermometer strips and glucose test packs) are computed from fixed ID-based constants. Their cost is summed into a total bill, and a discount percentage (6%, 12%, or 18%) is chosen based on which price bracket the total falls into. It's a straightforward example of sequential processing combined with multi-way conditional branching (`if-else-if`).

## Input Values (Student ID: 262-16-082)

| Symbol | Meaning | Value |
|---|---|---|
| M | 2nd-to-last digit of ID | 8 |
| N | Last digit of ID | 2 |
| A | Thermometer strips = M + 4 | 12 |
| B | Glucose test packs = N + 2 | 4 |

**Prices:** Thermometer strip = 180 Tk, Glucose test pack = 220 Tk

**Discount tiers:**
- Total Bill > 2500 → 18%
- 1200 ≤ Total Bill ≤ 2500 → 12%
- Total Bill < 1200 → 6%

## Tools & Language

- **Language:** C (ANSI C / C99)
- **Compiler:** GCC
- **Header used:** `<stdio.h>` — provides `printf()` for output

## Algorithm

```
Step 1: Start
Step 2: Initialize M = 8, N = 2 (from Student ID)
Step 3: Calculate A = M + 4  and  B = N + 2
Step 4: Calculate totalBill = (A x 180) + (B x 220)
Step 5: Check discount condition:
        If totalBill > 2500, set discountRate = 0.18
        Else if 1200 <= totalBill <= 2500, set discountRate = 0.12
        Else, set discountRate = 0.06
Step 6: Calculate discountAmount = totalBill x discountRate
Step 7: Calculate finalPayable = totalBill - discountAmount
Step 8: Display totalBill, discountRate, discountAmount, finalPayable
Step 9: Stop
```

## Flowchart

![Task-1 Flowchart](../assets/task1_flowchart.png)

## Variables

| Variable | Type | Purpose |
|---|---|---|
| `M`, `N` | `int` | ID-derived constants (8 and 2) |
| `A`, `B` | `int` | Quantity of thermometer strips and glucose packs |
| `priceThermometer`, `priceGlucose` | `float` | Fixed unit prices |
| `totalBill` | `float` | Sum of item costs before discount |
| `discountRate` | `float` | Selected discount as a decimal (e.g. 0.18) |
| `discountAmount` | `float` | Money value of the discount |
| `finalPayable` | `float` | Amount the customer actually pays |

## Does it take user input?

**No.** Per the assignment's Dynamic ID Logic, M and N are fixed values derived from the Student ID, not values typed at runtime. They are hardcoded as `int M = 8, N = 2;`. This is intentional, matching the scenario — not an omission.

## Key Logic — Discount Decision

```c
if (totalBill > 2500) {
    discountRate = 0.18;
} else if (totalBill >= 1200 && totalBill <= 2500) {
    discountRate = 0.12;
} else {
    discountRate = 0.06;
}
```

C evaluates top-to-bottom and stops at the first true condition. With `totalBill = 3040`, the first condition (`> 2500`) is true, so `discountRate` becomes `0.18` and the rest are skipped.

## Calculation Trace

```
A = 8 + 4 = 12
B = 2 + 2 = 4
totalBill = (12 × 180) + (4 × 220) = 2160 + 880 = 3040.00 Tk
3040 > 2500 → discountRate = 0.18
discountAmount = 3040 × 0.18 = 547.20 Tk
finalPayable  = 3040 − 547.20 = 2492.80 Tk
```

## Sample Output

```
---- MediBot Smart Health Kit Billing ----
Thermometer Strips (A): 12
Glucose Test Packs (B): 4
Total Bill Amount     : 3040.00 Tk
Discount Rate Applied : 18%
Discount Amount       : 547.20 Tk
Final Payable Amount  : 2492.80 Tk
```

## How to Compile & Run

```bash
gcc task1.c -o task1
./task1
```

## My Observation

Working through Task-1 reinforced how important it is to separate "deciding" from "calculating" in a program. Keeping `discountRate` as its own variable and doing the multiplication once, outside the branches, made the code shorter and easier to verify by hand.

The boundary wording in the assignment ("between 1200 and 2500 Tk inclusive") maps directly onto the `>=` and `<=` operators — testing exact boundary values (1200 and 2500) confirmed both ends were inclusive.

Printing `totalBill` without `%.2f` would show `3040.000000` — not how a real billing receipt should look, which is why formatted output matters here.
