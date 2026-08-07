##### Lab Part (Q5)
# Task 2: RoboDesk's Campus Service Kiosk

**Q5 | 10 Marks | CO 4| Apply - L3**

# Scenario Summary
DIU has deployed an intelligent service Kiosk named RoboDesk near the student help desk. The Kiosk enables students to query available campus services via a five-option menu. Users can check specific services directly (Library, Lab, Medical Booth) or search for a service using a numeric code. The menu must repeat continuously until the user explicitly chooses to exit. This demonstrates exit-controlled looping, switch-case branching, array handling, and linear search algorithms.

---

## Objective
To design and implement a menu-driven C program that lets a user check the status of campus services directly or search for a service using its numeric code via linear search, repeating the menu until the user chooses to exit.

---

## Overview
This program simulates an interactive information Kiosk. It presents a 5-option menu in a loop, reads the user's choice, and processes it using a switch-case structure. Three of the options print a fixed status message, a fourth option accepts a service code from the user and searches for it inside an array using the linear search algorithm, and the fifth option ends the program. The task demonstrates four core structured-programming building blocks working together.

---

## Service Database & Control Structure

### Service Codes and Corresponding Service Names
*(Stored in parallel arrays)*

| Index | Service Code | Service Name |
| :--- | :--- | :--- |
| 0 | 101 | Library Card Status |
| 1 | 102 | Lab Access Permission |
| 2 | 103 | Medical Booth Token |

### Menu Options
1. Check Library Card status (direct lookup, no search needed)
2. Check Lab Access Permission (direct lookup)
3. Check Medical Booth Token (direct lookup)
4. Search Service by Service Code (user enters code, linear search finds matching service)
5. Exit program (terminate the loop)
* **Any other input:** Invalid choice (handled by default case)

---

## Algorithm

* **Step 1:** Start
* **Step 2:** Initialize Data Arrays & variables:
  * Initialize an array `service_codes` of size 3 with values `{101, 102, 103}`.
  * Initialize a string array `service_names` with names corresponding to services.
  * Declare variables `choice`, `search_code`, `i`, and `found`.
* **Step 3:** Display Menu Options:
  * Print menu options:
    1. Library Card Status
    2. Lab Access Permission
    3. Medical Booth Token
    4. Search by service code
    5. Exit
* **Step 4:** Read choice from the user.
* **Step 5:** Process choice using selection (`switch-case`):
  * **Case 1:** Output `"Service Available: Library Card Status"`. Go to Step 6.
  * **Case 2:** Output `"Service Available: Lab Access Permission"`. Go to Step 6.
  * **Case 3:** Output `"Service Available: Medical Booth Token"`. Go to Step 6.
  * **Case 4:** (Search Service):
    * **4.1:** Read `search_code` from user.
    * **4.2:** Set `found = 0`.
    * **4.3:** Loop `i` from 0 to 2:
      * If `service_codes[i] == search_code`, set `found = 1` and break the loop.
    * **4.4:** If `found == 1`, Display `"Service found: "` along with `service_names[i]`.
    * **4.5:** Else, display `"Service Not Found"`. Go to Step 6.
  * **Case 5:** Output `"Exiting Robo-Desk. Thank You!"`. Go to Step 6.
  * **Default:** Output `"Invalid Choice"`. Go to Step 6.
* **Step 6:** Loop Condition: If `choice != 5`, repeat from Step 3.
* **Step 7:** Stop

---
## Flowchart


## Complete C Source Code
RoboDesk's Campus Service Kiosk (https://github.com/muhsinulmuin/Semester-Assignment-Summer-26/blob/71f3832bf3915c733b4516eba9aa5795641bb9cd/Q_5/RoboDesk's%20Campus%20Service%20Kisok.c)

#### Output

---- RoboDesk Campus Service Kisok ----

1. Check Library Card Status
2. Check Lab Access Permission
3. Check Medical Booh Token
4. Search Sevice by Service Code
5. Exit
Enter your choice (1-5): 4
Enter service code to search: 101
Service Found: Library Card Status


## Detailed Line-by-Line Code Analysis

### 1. Array Declarations & Data Storage
* **`int service_codes[3] = {101, 102, 103};`**  
  Stores the three valid numerical identification codes for the campus services.
* **`char service_names[3][30] = { ... };`**  
  A 2D character array (a table of strings) with `3` rows (one per service) and up to `30` characters per row (including null-terminator `\0`).
* **Parallel Array Design:**  
  The two arrays are indices-aligned (parallel): `service_codes[i]` and `service_names[i]` directly refer to the exact same campus service at index `i`.

---

### 2. Exit-Controlled Loop (`do-while`)
* **`do { ... } while (choice != 5);`**  
  Executes the menu display and user input prompt at least once before evaluating the loop condition.
* **Why `do-while`?**  
  This structure guarantees that the kiosk interface appears immediately upon startup without needing a dummy/fake initialization value for `choice`.

---

### 3. Menu Interface Display
* **`printf(...)` Statements:**  
  Prints a formatted visual banner and all available options (`1` to `5`). This gives the user a consistent and clear console UI on every iteration.

---

### 4. Input Handling
* **`scanf("%d", &choice);`**  
  Reads a single integer input from the user and stores it in the variable `choice` to drive the program flow.

---

### 5. Direct Service Lookup (`switch-case`: Options 1, 2, 3)
* **`case 1:`, `case 2:`, `case 3:`**  
  Handles fixed-service status checks directly without performing any array searching.
* **`break;` Control:**  
  Terminates the current `switch` block. Without `break`, execution would fall through to subsequent cases, producing unintended extra output.

---

### 6. Case 4: Linear Search Algorithm
* **`scanf("%d", &search_code);`**  
  Accepts a custom numeric service code input from the user to search against the database.
* **`found = 0;` (Flag Pattern):**  
  Initializes a status flag to `0` (assuming the code does not exist until proven otherwise).
* **`for (i = 0; i < 3; i++)`:**  
  Sequentially iterates through the `service_codes` array from index `0` to `2`.
* **Linear Match & Early Exit:**  
  `if (service_codes[i] == search_code)` checks if the current array element matches the search term. If matched, it sets `found = 1` and calls `break` to immediately stop searching.
* **Conditional Output:**  
  * If `found == 1`, prints the matching service title using `service_names[i]`.
  * If `found == 0`, outputs `"Service Not Found"`.

---

### 7. Case 5: Loop Termination & Program Exit
* **`case 5:`**  
  Prints a farewell message (`"Exiting Robo-Desk. Thank You!"`).
* **Evaluation:**  
  When `choice == 5`, the `while (choice != 5)` condition evaluates to **false**, breaking out of the loop and successfully terminating `main()`.

---

### 8. Default Case: Error Handling
* **`default:`**  
  Catches any numeric input outside the valid range (`1–5`), printing an `"Invalid Choice"` warning before reprompting the menu.

---

## My Observation

This task made the difference between entry-controlled and exit-controlled loops concrete rather than theoretical. Before writing this program, do-while felt like an arbitrary syntax variant of while. But once I tried to write the menu with a plain while loop, I immediately needed a fake starting value for choice just to get past the first condition check.

The linear search portion also taught me something about the found flag pattern. It's tempting to try to return early from the middle of the program the way you might in a function, but inside main() without helper functions, a flag variable combined with break is the natural C idiom for signaling a result found inside a loop.

One thing I'd improve if this were a real kiosk: Right now, entering non-numeric input into scanf() (like typing letters) would cause undefined behavior rather than a graceful error message. Input validation beyond the number range is a natural next step beyond what this assignment required.
