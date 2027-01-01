# LeetCode in C++

A learning notebook of C++ practice solutions, organized by problem difficulty. Each problem pairs its original submission with notes about the approach and complexity. Use it to revise problem-solving patterns, not as a claim that every solution is optimal.

## Problem index

| Problem | Difficulty | Current approach | Time | Extra space |
| --- | --- | --- | --- | --- |
| [1. Two Sum](easy/0001-two-sum/README.md) · [C++ code](easy/0001-two-sum/solution.cpp) | Easy | Check each unordered pair | O(n²) | O(1) |
| [Two Sum alternative](easy/0001-two-sum/solution_hashmap.cpp) | Easy | Lookup earlier values by complement | Expected O(n) | O(n) |

## Learn from Two Sum

1. Read the [problem notes](easy/0001-two-sum/README.md) and try a small example by hand.
2. Start the inner loop one position after the outer loop. This avoids using one element twice or checking a pair in both orders.
3. Explain why this requires quadratic time; then consider a hash-map approach to trade extra memory for faster lookup.

## How to run a solution

The current file uses LeetCode's C++ submission interface (`class Solution`) instead of a standalone executable. Paste it into the [Two Sum editor](https://leetcode.com/problems/two-sum/) to run the online examples.

To check syntax locally with a C++17 compiler, without modifying the historical solution:

```sh
printf '#include <vector>\nusing namespace std;\n#include "easy/0001-two-sum/solution.cpp"\n' | g++ -std=c++17 -x c++ -fsyntax-only -
```

Run the original and optimized implementations together with the standalone regression harness:

```sh
g++ -std=c++17 -Wall -Wextra easy/0001-two-sum/test.cpp -o /tmp/two-sum-test
/tmp/two-sum-test
```

The harness validates distinct in-range indices and their sum, independent of return order. The recorded LeetCode runtime and memory results in the problem notes describe the original submission, not a new local benchmark.

## Add a problem

Keep one folder per exercise, e.g. `easy/0001-two-sum/`. Include the submitted source, explanation, time/space complexity and example cases. If you add a faster alternative, label it separately rather than overwriting the historical solution or inventing new judge metrics.
