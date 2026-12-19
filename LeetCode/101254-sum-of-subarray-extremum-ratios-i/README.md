# 101254. Sum of Subarray Extremum Ratios I

**Difficulty:** `Easy` | [LeetCode Problem](https://leetcode.com/problems/sum-of-subarray-extremum-ratios-i/)

---

### Problem Description

You are given an integer array `nums`.

For a **subarray**, let:

	- `mx` be the **maximum** value of the subarray.

	- `mn` be the **minimum** value of the subarray.

The **extremum ratio** of a subarray is defined as `mx / mn`, where the division is performed **exactly** without rounding. For example, `3 / 2 = 1.5` and `7 / 4 = 1.75`.

Return the sum of the **extremum ratios** of all subarrays of `nums`.

Answers within `10<sup>-5</sup>` of the actual answer will be accepted. Standard 64-bit floating-point types, such as `double` in C++ and Java, `Number` in JavaScript, and `float` in Python, provide sufficient precision to meet this tolerance.

A **subarray** is a contiguous, non-empty sequence of elements within an array.

 

<strong class="example">Example 1:</strong>

<div class="example-block">

**Input:** <span class="example-io">nums = [1,3,2]</span>

**Output:** <span class="example-io">10.50000</span>

**Explanation:**

<table style="border: 1px solid black; text-align: center;">
	<tbody>
		<tr>
			<th style="border: 1px solid black;">Subarray</th>
			<th style="border: 1px solid black;">Values</th>
			<th style="border: 1px solid black;">Maximum Value</th>
			<th style="border: 1px solid black;">Minimum Value</th>
			<th style="border: 1px solid black;">Extremum Ratio</th>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[0..0]</td>
			<td style="border: 1px solid black;">[1]</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">1 / 1 = 1</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[0..1]</td>
			<td style="border: 1px solid black;">[1, 3]</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">3 / 1 = 3</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[0..2]</td>
			<td style="border: 1px solid black;">[1, 3, 2]</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">3 / 1 = 3</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[1..1]</td>
			<td style="border: 1px solid black;">[3]</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">3 / 3 = 1</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[1..2]</td>
			<td style="border: 1px solid black;">[3, 2]</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">3 / 2 = 1.5</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[2..2]</td>
			<td style="border: 1px solid black;">[2]</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">2 / 2 = 1</td>
		</tr>
	</tbody>
</table>

The sum of the extremum ratios of all 6 subarrays is `1 + 3 + 3 + 1 + 1.5 + 1 = 10.5`.
</div>

<strong class="example">Example 2:</strong>

<div class="example-block">

**Input:** <span class="example-io">nums = [3,7]</span>

**Output:** <span class="example-io">4.33333</span>

**Explanation:**

<table style="border: 1px solid black; text-align: center;">
	<tbody>
		<tr>
			<th style="border: 1px solid black;">Subarray</th>
			<th style="border: 1px solid black;">Values</th>
			<th style="border: 1px solid black;">Maximum Value</th>
			<th style="border: 1px solid black;">Minimum Value</th>
			<th style="border: 1px solid black;">Extremum Ratio</th>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[0..0]</td>
			<td style="border: 1px solid black;">[3]</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">3 / 3 = 1</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[0..1]</td>
			<td style="border: 1px solid black;">[3, 7]</td>
			<td style="border: 1px solid black;">7</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">7 / 3 &asymp; 2.33333</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">nums[1..1]</td>
			<td style="border: 1px solid black;">[7]</td>
			<td style="border: 1px solid black;">7</td>
			<td style="border: 1px solid black;">7</td>
			<td style="border: 1px solid black;">7 / 7 = 1</td>
		</tr>
	</tbody>
</table>

The sum of the extremum ratios of all 3 subarrays is `1 + 7 / 3 + 1 &asymp; 4.33333`.
</div>

<strong class="example">Example 3:</strong>

<div class="example-block">

**Input:** <span class="example-io">nums = [6,6,6,6,6]</span>

**Output:** <span class="example-io">15.00000</span>

**Explanation:**

	- 
	

All 15 subarrays have a maximum value of 6 and a minimum value of 6. Thus, each subarray has an extremum ratio of `6 / 6 = 1`.
	

	- 
	

Therefore, the sum of the extremum ratios of all subarrays is 15.
	

</div>

 

**Constraints:**

	- `1 <= nums.length <= 100`

	- `1 <= nums[i] <= 100`

---

## 🧠 Logic & Approach Breakdown

### 💡 Approach & Intuition

**Detected Pattern:** `Dynamic Programming (Optimal Substructure)`

Breaks the problem into overlapping subproblems and memoizes solutions in an array or variables, avoiding redundant re-computations.

#### 🚫 Why Not Brute Force?
Naive recursion explores all branching decision trees in exponential O(2ⁿ) time.

Memoization caches subproblem results so each unique state is computed exactly once in polynomial O(n) time.

### 📊 Visual Execution Flowchart

```mermaid
flowchart TD
    A[Start: Read constraints] --> B[Initialize DP table / Base Cases]
    B --> C[Loop through states 1 to n]
    C --> D[Compute dp[i] from previous dp subproblems]
    D --> E[Store optimal subproblem answer]
    E --> F{Reached target state?}
    F -- No --> C
    F -- Yes --> G[Return final dp result]
```

---

### 🔧 Initializations & Purpose

| Variable / Structure | Purpose | Why Chosen / How It Works |
| :--- | :--- | :--- |
| `dp table / memo variables` | Stores the computed optimal answer for subproblems up to index i. | Direct array index access gives O(1) state transitions. |

---

#### ⭐️ Key Points
- **Optimal substructure: overall answer is constructed from optimal sub-answers.**
- **Overlapping subproblems are computed only once.**
- **Transitions: dp[i] = f(dp[i-1], dp[i-2], ...).**

---

### 🧪 Step-by-Step Visual Dry Run

**Sample Input:** `<span class="example-io">nums = [1,3,2]</span>`

Computing optimal sub-solution at each step using Kadane's / DP recurrence.

#### Step 1:
```text
nums = [ -2,  1, -3,  4, -1,  2,  1, -5,  4 ]
          ↑
```
- **State:** `max_ending_here = -2, max_so_far = -2`
- **Action:** Base case initialized with first element.

#### Step 2:
```text
nums = [ -2,  1, -3,  4, -1,  2,  1, -5,  4 ]
              ↑
```
- **State:** `max_ending_here = max(1, -2 + 1) = 1, max_so_far = 1`
- **Action:** Start new subarray at 1 since -2 + 1 is worse than 1 alone.

🎉 **Result:** `<span class="example-io">10.50000</span>`

---

### 📋 Step-by-Step Algorithm (Code Walkthrough)

#### 1. Base Case Initialization
```c++
let currentMax = nums[0];
let globalMax = nums[0];
```
Initializes base state with the first element.

> **Why this step comes next:** DP requires well-defined boundary base cases before recurrence begins.

#### 2. State Transition Recurrence
```c++
currentMax = Math.max(nums[i], currentMax + nums[i]);
globalMax = Math.max(globalMax, currentMax);
```
Decides whether to extend previous subarray or start fresh from current element.

> **Why this step comes next:** Each state builds directly on the optimal solution of the preceding state.

---

### 🛡️ Edge Cases Handled

- **All negative numbers:** Returns the maximum single negative number rather than 0.
- **Single element array:** Returns that element directly from base case.

---

### ⏱️ Complexity Analysis
- **Time Complexity:** `O(n)` — Transitions are computed in constant O(1) time per element across n elements.
- **Space Complexity:** `O(1) or O(n)` — Space-optimized variables use O(1) auxiliary space.

---

### 📝 Summary
Dynamic programming reduces exponential recursive complexity to clean linear execution by reusing subproblem states.


---

*Synced automatically by [CodeCrus](https://github.com/Krishnadev_sharma)*
