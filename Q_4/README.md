# Lab Part (Q1) 
# Task-1: MediBot's Smart Health Kit Billing

**Q4 | 10 Marks | CO 4 | Apply – L3**

# Scenario Summary 
A medical bot named MediBot Counter operates during DIU's Smarth Health Camp, selling basic healthcare items to students. The booth stocks digital thermometer strips and glucose test strip packs. Students receive a tiered discount based on their total purchase amount before discount. We must calculate the total bill, the applicable discount, and final amount payable. 

## Objective

To design and implement a C program that calculates the total bill for items purchased at the MediBot health booth, applies a tiered discount based on the total amount, and displays the total bill, discount amount, and final payable amount — using quantities derived dynamically from the student's ID (M and N).

## Overview

This program models a small point-of-sale billing system. Two item quantities (thermometer strips and glucose test packs) are computed from fixed ID-based constants. Their cost is summed into a total bill, and a discount percentage (6%, 12%, or 18%) is chosen based on which price bracket the total falls into. The program is a straightforward example of sequential processing combined with multi-way conditional branching (if-else-if), a foundational structured-programming pattern used in real billing and point-of-sale software.

## Input Parameter and Derived Values (From Student ID: 262-16-082)

| Symbol | Meaning | Value |
|---|---|---|
| M | 2nd-to-last digit of ID | 8 |
| N | Last digit of ID | 2 |
| A | Thermometer strips = M + 4 | 12 |
| B | Glucose test packs = N + 2 | 4 |

**Unit Price:** Thermometer strip = 180 Tk, Glucose test pack = 220 Tk

**Discount tiers:**
- Total Bill > 2500 → 18%
- 1200 ≤ Total Bill ≤ 2500 → 12%
- Total Bill < 1200 → 6%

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

#### Complete C Source Code 

[MediBot's Smart Health Kit Billing](https://github.com/muhsinulmuin/Semester-Assignment-Summer-26/blob/2dbf7b7283bd145cdb028ab431b8ac3010341d39/Q_4/MediBot's_Smarth_Health_kit.c)

#### Output

---- MediBot Smart Health Kit billing ----

Thermometer Strips (A): 12
Glucose test Packs (B): 4

Total Bill Amount : 3040.00 Tk
Discount Rate Applied: 18%
Discount Amount: 547.20 Tk
Final Payable Amount: 2492.80 Tk

Process returned 0 (0x0)   execution time : 0.183 s
Press any key to continue.

#### Detailed Line-by-Line Code Analysis

1. **Header Includes and Variable Declaration**
   * `#include <stdio.h>` imports the standard I/O library (`printf`, `scanf`).
   * $M = 8$ and $N = 2$ are hardcoded constants derived from the Student ID (`26*-16-***`), not user input.
   * Quantities $A$ and $B$ are calculated from $M$ and $N$ using the dynamic ID logic formulas.
   * `Price_Thermometer` (180.0) and `Price_Glucose` (220.0) are fixed unit prices.
   * `total_Bill`, `discount_Rate`, `Discount_Amount`, and `final_Payable` are `float` types to handle monetary values with precision.

2. **Calculating Quantities**
   * $A = M + 4 = 8 + 4 = 12$ thermometer strips
   * $B = N + 2 = 2 + 2 = 4$ glucose test packs

3. **Computing Total Bill**
   * $\text{total\_Bill} = (A \times 180) + (B \times 220) = (12 \times 180) + (4 \times 220) = 2160 + 880 = 3040.00\text{ TK}$

4. **Three-Tier Discount Decision**
   * Condition 1: `if (total_Bill > 2500)`
   * Since $3040 > 2500$ is true, `discount_Rate = 0.18` (18%).
   * Evaluates conditions sequentially and stops at the first true condition; the `else-if` and `else` branches are never reached.
   * This structure avoids redundant checks and overlapping conditions.

5. **Calculating Discount and Final Amount**
   * $\text{discount\_Amount} = 3040.00 \times 0.18 = 547.20\text{ TK}$
   * $\text{final\_Payable} = 3040.00 - 547.20 = 2492.80\text{ TK}$

6. **Formatted Output**
   * `printf("...%d", A)` prints the integer quantity.
   * `printf("...%.2f", total_Bill)` prints floats with exactly 2 decimal places, appropriate for currency.
   * `printf("...%.0f%%", discount_Rate * 100)` prints the rate as a whole percentage with a literal `%` from `%%`.

---
## Calculation Trace

```
A = 8 + 4 = 12
B = 2 + 2 = 4
totalBill = (12 × 180) + (4 × 220) = 2160 + 880 = 3040.00 Tk
3040 > 2500 → discountRate = 0.18
discountAmount = 3040 × 0.18 = 547.20 Tk
finalPayable  = 3040 − 547.20 = 2492.80 Tk
```


## My Observation

Working through Task-1 reinforced how important it is to separate 'deciding' from calculating in a program. My first instinct would have been to compute the discount amount directly inside each `if-else` branch, but keeping `discount_Rate` as its own variable and doing the multiplication once outside the branches made the code noticeably shorter and easier to verify by hand.

Finally, this task showed me why float formatting matters in real programs. Printing `total_Bill` without `%.2f` would show ugly values like `3040.000000`, which is not how a real billing receipt should look.
