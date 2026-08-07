# Lab Part (Q_6)
# Task 3: AeroBot's Drone Signal Pattern

**Q6 | 5 Marks | CO 4 | Apply - L3**

## Scenario Summary (Q6)
During the closing ceremony of Smart Service Week, an autonomous drone (**AeroBot**) displays a right-angled numeric triangle pattern in the night sky. The pattern consists of rows, where row $i$ contains the digits 1 through $i$ printed consecutively. The number of rows $R$ is calculated dynamically from the student's ID using the formula:

$$R = (M mod 4) + 4$$

This task demonstrates nested loop logic and dynamic variable calculation based on input parameters.

---

## Objective
To design and implement a C program that prints a right-angled numeric triangle pattern using nested loops, where the number of rows is calculated dynamically from the student's ID.

---

## Overview
This program is a classic pattern-printing exercise used to build comfort with nested loops. An outer loop controls which row is currently being built, while an inner loop determines how many digits (and which digits) appear on that row. The number of rows, $R$, is not fixed in the code — it is derived from the student's ID digit $M$ using a modulo operation, adhering to the assignment's **Dynamic ID Logic** requirements.

---

## Input Parameter & Row Calculation
* **Student ID:** `262-16-082`
* **$M$ (2nd-to-last Digit):** $8$
* **Formula:** $R = (M mod 4) + 4$
  $$R = (8 mod 4) + 4 = 0 + 4 = 4 	ext{ rows}$$

### Expected Pattern Output
```text
1
12
123
1234
```

### Logic Summary
1. **Outer loop:** For $i = 1$ to $R$, increment $i$ after each row.
2. **Inner loop:** For each row $i$, print digits $j = 1$ to $i$ without newlines.
3. After the inner loop completes, print one newline (`
`) to move to the next row.

---

## Algorithm

* **Step 1:** Start
* **Step 2:** Input $M$ ($M$ is the 2nd-to-last digit of Student ID)
* **Step 3:** Calculate number of rows: $R = (M mod 4) + 4$
* **Step 4:** Print header message `"AeroBot Drone Signal Pattern"`
* **Step 5:** Execute outer loop for row index $i$ from $1$ to $R$:
  * Execute inner loop for column index $j$ from $1$ to $i$:
    * Print value of $j$
  * Move to the next line (Print newline `
`)
* **Step 6:** END

---

## Flowchart


## Complete Source Code

[Task 3: AeroBot's Drone Signal Pattern](https://github.com/muhsinulmuin/Semester-Assignment-Summer-26/blob/8e4a3956e8144d7cd07c53c20cafb5ccaff4e1ba/Q_6/AeroBot's%20Drone%20Signal%20Pattern.c)

### Output
```text
AeroBot Drone Signal Pattern (R = 4)

1
12
123
1234

Process returned 0 (0x0)   execution time : 0.122 s
Press any key to continue.
```

---

## Detailed Line-by-Line Code Analysis

1. **Variable Declaration:**
   * `M` is hardcoded as `8`.
   * `R` will hold the calculated number of rows.
   * `i` and `j` serve as loop counters for the outer and inner loops, respectively.

2. **Calculate $R$ Dynamically:**
   * `R = (M % 4) + 4` applies the modulo operator to find the remainder when $8$ is divided by $4$.
   * $8 \% 4 = 0$ (because $8 / 4 = 2$ with remainder $0$).
   * $R = 0 + 4 = 4$ rows total.

3. **Display Header:**
   * Prints the pattern title with the calculated $R$ value.
   * The blank line (`

`) provides visual separation.

4. **Outer Loop:**
   * `for (i = 1; i <= R; i++)` iterates $i$ from $1$ to $4$ (since $R = 4$).
   * Each iteration of the outer loop processes one row of the pattern.

5. **Inner Loop:**
   * `for (j = 1; j <= i; j++)` iterates $j$ from $1$ to the current row number $i$:
     * In row 1 ($i = 1$): $j$ goes $1$
     * In row 2 ($i = 2$): $j$ goes $1, 2$
     * In row 3 ($i = 3$): $j$ goes $1, 2, 3$
     * In row 4 ($i = 4$): $j$ goes $1, 2, 3, 4$

6. **Print Digit Without Newline:**
   * `printf("%d", j);` prints the digit $j$ without a trailing newline.
   * This causes all digits in a row to appear on the same line (e.g., `"1234"`).

7. **Print Newline After Inner Loop:**
   * `printf("
");` executes after the inner loop completes (after all digits of row $i$ are printed).
   * This moves the cursor to the next line, preparing for the next row.

---

## My Observation
Task-3 was the shortest program of the three, but it took the most trial and error thinking to get the mental model right specifically, understanding that the inner loop's boundary (j <= i) had to reference the outer loop's variable rather than a fixed number. My first attempt at understanding this on paper used j <= R by mistake, which would have printed the full '1234' on every row instead of a growing triangle; walking through the trace by hand for each value of i was what made the difference between the two conditions click.
I also noticed how much the placement of a single printf("\n") statement matters moving it inside the inner loop instead of after it would break the whole pattern, even though the rest of the logic would look identical at a glance. That reinforced for me that in nested loops, indentation and statement placement aren't just style — they define which loop a statement actually belongs to.

