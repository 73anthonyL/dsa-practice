# Data Structures & Algorithms

[![CI](https://github.com/73anthonyL/dsa-practice/actions/workflows/ci.yml/badge.svg)](https://github.com/73anthonyL/dsa-practice/actions/workflows/ci.yml)
![Python 3.10+](https://img.shields.io/badge/python-3.10%2B-blue)

My solutions to LeetCode and competitive programming problems (Codeforces,
CSES, USACO, AtCoder, ...), in Python, C++ and other languages. Every solution
is kept exactly as submitted to its judge.

Space complexity excludes the output. `h` is the height of the tree.

## LeetCode

| # | Problem | Difficulty | Solution | Time | Space |
| --: | --- | --- | --- | --- | --- |
| 1 | [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | [Python](solutions/leetcode/0001_two_sum.py) | `O(n log n)` | `O(n)` |
| 2 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | Medium | [Python](solutions/leetcode/0002_add_two_numbers.py) | `O(max(n, m))` | `O(1)` |
| 3 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Medium | [Python](solutions/leetcode/0003_longest_substring_without_repeating_characters.py) | `O(n)` | `O(min(n, k))` |
| 7 | [Reverse Integer](https://leetcode.com/problems/reverse-integer/) | Medium | [Python](solutions/leetcode/0007_reverse_integer.py) | `O(log x)` | `O(1)` |
| 9 | [Palindrome Number](https://leetcode.com/problems/palindrome-number/) | Easy | [Python](solutions/leetcode/0009_palindrome_number.py) | `O(log x)` | `O(1)` |
| 13 | [Roman to Integer](https://leetcode.com/problems/roman-to-integer/) | Easy | [Python](solutions/leetcode/0013_roman_to_integer.py) | `O(n)` | `O(1)` |
| 14 | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/) | Easy | [Python](solutions/leetcode/0014_longest_common_prefix.py) | `O(n * m)` | `O(m)` |
| 20 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | [Python](solutions/leetcode/0020_valid_parentheses.py) | `O(n)` | `O(n)` |
| 21 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | Easy | [Python](solutions/leetcode/0021_merge_two_sorted_lists.py) | `O(n + m)` | `O(1)` |
| 26 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | [Python](solutions/leetcode/0026_remove_duplicates_from_sorted_array.py) | `O(n)` | `O(1)` |
| 27 | [Remove Element](https://leetcode.com/problems/remove-element/) | Easy | [Python](solutions/leetcode/0027_remove_element.py) | `O(n)` | `O(n)` |
| 35 | [Search Insert Position](https://leetcode.com/problems/search-insert-position/) | Easy | [Python](solutions/leetcode/0035_search_insert_position.py) | `O(log n)` | `O(1)` |
| 49 | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Medium | [C++](solutions/leetcode/0049_group_anagrams.cpp) | `O(n * k log k)` | `O(n * k)` |
| 58 | [Length of Last Word](https://leetcode.com/problems/length-of-last-word/) | Easy | [Python](solutions/leetcode/0058_length_of_last_word.py) | `O(n)` | `O(1)` |
| 66 | [Plus One](https://leetcode.com/problems/plus-one/) | Easy | [Python](solutions/leetcode/0066_plus_one.py) | `O(n)` | `O(1)` |
| 67 | [Add Binary](https://leetcode.com/problems/add-binary/) | Easy | [Python](solutions/leetcode/0067_add_binary.py) | `O(n)` | `O(n)` |
| 69 | [Sqrt(x)](https://leetcode.com/problems/sqrtx/) | Easy | [Python](solutions/leetcode/0069_sqrtx.py) | `O(1)` | `O(1)` |
| 70 | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Easy | [Python](solutions/leetcode/0070_climbing_stairs.py) | `O(n)` | `O(n)` |
| 83 | [Remove Duplicates from Sorted List](https://leetcode.com/problems/remove-duplicates-from-sorted-list/) | Easy | [Python](solutions/leetcode/0083_remove_duplicates_from_sorted_list.py) | `O(n)` | `O(1)` |
| 88 | [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | Easy | [Python](solutions/leetcode/0088_merge_sorted_array.py) | `O(m + n)` | `O(1)` |
| 94 | [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/) | Easy | [Python](solutions/leetcode/0094_binary_tree_inorder_traversal.py) | `O(n)` | `O(h)` |
| 100 | [Same Tree](https://leetcode.com/problems/same-tree/) | Easy | [Python](solutions/leetcode/0100_same_tree.py) | `O(n)` | `O(h)` |
| 101 | [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) | Easy | [Python](solutions/leetcode/0101_symmetric_tree.py) | `O(n)` | `O(h)` |
| 104 | [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Easy | [Python](solutions/leetcode/0104_maximum_depth_of_binary_tree.py) | `O(n)` | `O(h)` |
| 108 | [Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/) | Easy | [Python](solutions/leetcode/0108_convert_sorted_array_to_binary_search_tree.py) | `O(n)` | `O(log n)` |
| 110 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) | Easy | [Python](solutions/leetcode/0110_balanced_binary_tree.py) | `O(n)` | `O(h)` |
| 111 | [Minimum Depth of Binary Tree](https://leetcode.com/problems/minimum-depth-of-binary-tree/) | Easy | [Python](solutions/leetcode/0111_minimum_depth_of_binary_tree.py) | `O(n)` | `O(h)` |
| 112 | [Path Sum](https://leetcode.com/problems/path-sum/) | Easy | [Python](solutions/leetcode/0112_path_sum.py) | `O(n)` | `O(h)` |
| 118 | [Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/) | Easy | [Python](solutions/leetcode/0118_pascals_triangle.py) | `O(n^2)` | `O(1)` |
| 119 | [Pascal's Triangle II](https://leetcode.com/problems/pascals-triangle-ii/) | Easy | [Python](solutions/leetcode/0119_pascals_triangle_ii.py) | `O(n^2)` | `O(1)` |
| 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | [Python](solutions/leetcode/0121_best_time_to_buy_and_sell_stock.py) | `O(n)` | `O(1)` |
| 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Easy | [Python](solutions/leetcode/0125_valid_palindrome.py) | `O(n)` | `O(1)` |
| 136 | [Single Number](https://leetcode.com/problems/single-number/) | Easy | [Python](solutions/leetcode/0136_single_number.py) | `O(n)` | `O(1)` |
| 137 | [Single Number II](https://leetcode.com/problems/single-number-ii/) | Medium | [C++](solutions/leetcode/0137_single_number_ii.cpp) | `O(n)` | `O(1)` |
| 141 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | Easy | [Python](solutions/leetcode/0141_linked_list_cycle.py) | `O(n)` | `O(1)` |
| 198 | [House Robber](https://leetcode.com/problems/house-robber/) | Medium | [C++](solutions/leetcode/0198_house_robber.cpp) | `O(n)` | `O(n)` |
| 322 | [Coin Change](https://leetcode.com/problems/coin-change/) | Medium | [C++](solutions/leetcode/0322_coin_change.cpp) | `O(amount * n)` | `O(amount)` |
| 347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | Medium | [C++](solutions/leetcode/0347_top_k_frequent_elements.cpp) | `O(n log n)` | `O(n)` |
| 404 | [Sum of Left Leaves](https://leetcode.com/problems/sum-of-left-leaves/) | Easy | [Python](solutions/leetcode/0404_sum_of_left_leaves.py) | `O(n)` | `O(h)` |
| 455 | [Assign Cookies](https://leetcode.com/problems/assign-cookies/) | Easy | [Python](solutions/leetcode/0455_assign_cookies.py) | `O(n log n + m log m)` | `O(n + m)` |
| 560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | Medium | [C++](solutions/leetcode/0560_subarray_sum_equals_k.cpp) | `O(n)` | `O(n)` |
| 584 | [Find Customer Referee](https://leetcode.com/problems/find-customer-referee/) | Easy | [SQL](solutions/leetcode/0584_find_customer_referee.sql) | `O(n)` | `O(1)` |
| 595 | [Big Countries](https://leetcode.com/problems/big-countries/) | Easy | [SQL](solutions/leetcode/0595_big_countries.sql) | `O(n)` | `O(1)` |
| 739 | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Medium | [C++](solutions/leetcode/0739_daily_temperatures.cpp) | `O(n)` | `O(n)` |
| 1068 | [Product Sales Analysis I](https://leetcode.com/problems/product-sales-analysis-i/) | Easy | [SQL](solutions/leetcode/1068_product_sales_analysis_i.sql) | `O(n + m)` | `O(m)` |
| 1148 | [Article Views I](https://leetcode.com/problems/article-views-i/) | Easy | [SQL](solutions/leetcode/1148_article_views_i.sql) | `O(n log n)` | `O(n)` |
| 1378 | [Replace Employee ID With The Unique Identifier](https://leetcode.com/problems/replace-employee-id-with-the-unique-identifier/) | Easy | [SQL](solutions/leetcode/1378_replace_employee_id_with_the_unique_identifier.sql) | `O(n + m)` | `O(m)` |
| 1683 | [Invalid Tweets](https://leetcode.com/problems/invalid-tweets/) | Easy | [SQL](solutions/leetcode/1683_invalid_tweets.sql) | `O(n)` | `O(1)` |
| 1757 | [Recyclable and Low Fat Products](https://leetcode.com/problems/recyclable-and-low-fat-products/) | Easy | [SQL](solutions/leetcode/1757_recyclable_and_low_fat_products.sql) | `O(n)` | `O(1)` |

## NeetCode

| Problem | Solution | Time | Space |
| --- | --- | --- | --- |
| [Climbing Stairs](https://neetcode.io/problems/climbing-stairs/question?list=neetcode150) | [C++](solutions/neetcode/climbing_stairs.cpp) | `O(n)` | `O(1)` |
| [Duplicate Integer](https://neetcode.io/problems/duplicate-integer/question?list=neetcode150) | [C++](solutions/neetcode/duplicate_integer.cpp) | `O(n)` | `O(n)` |
| [Encode and Decode Strings](https://neetcode.io/problems/string-encode-and-decode/question?list=neetcode150) | [C++](solutions/neetcode/encode_and_decode_strings.cpp) | `O(n + m)` | `O(1)` |
| [Longest Consecutive Sequence](https://neetcode.io/problems/longest-consecutive-sequence/question?list=neetcode150) | [C++](solutions/neetcode/longest_consecutive_sequence.cpp) | `O(n)` | `O(n)` |
| [Max Area of Island](https://neetcode.io/problems/max-area-of-island/question?list=neetcode150) | [C++](solutions/neetcode/max_area_of_island.cpp) | `O(n * m)` | `O(n * m)` |
| [Min Cost Climbing Stairs](https://neetcode.io/problems/min-cost-climbing-stairs/question?list=neetcode150) | [C++](solutions/neetcode/min_cost_climbing_stairs.cpp) | `O(n)` | `O(1)` |
| [Number of Islands](https://neetcode.io/problems/count-number-of-islands/question?list=neetcode150) | [C++](solutions/neetcode/number_of_islands.cpp) | `O(n * m)` | `O(n * m)` |
| [Products of Array Except Self](https://neetcode.io/problems/products-of-array-discluding-self/question?list=neetcode150) | [C++](solutions/neetcode/products_of_array_except_self.cpp) | `O(n)` | `O(n)` |
| [Two Integer Sum II](https://neetcode.io/problems/two-integer-sum-ii/question?list=neetcode150) | [C++](solutions/neetcode/two_integer_sum_ii.cpp) | `O(n)` | `O(1)` |
| [Two Sum](https://neetcode.io/problems/two-integer-sum/question?list=neetcode150) | [C++](solutions/neetcode/two_sum.cpp) | `O(n)` | `O(n)` |
| [Valid Anagram](https://neetcode.io/problems/is-anagram/question?list=neetcode150) | [C++](solutions/neetcode/valid_anagram.cpp) | `O(n)` | `O(1)` |
| [Valid Palindrome](https://neetcode.io/problems/is-palindrome/question?list=neetcode150) | [C++](solutions/neetcode/valid_palindrome.cpp) | `O(n)` | `O(1)` |

## Repository layout

```
.
├── workspace/   # solutions in progress; finished ones are moved to solutions/
├── solutions/
│   ├── leetcode/      # e.g. leetcode/0104_maximum_depth_of_binary_tree.py
│   ├── codeforces/    # e.g. codeforces/1352A_sum_of_round_numbers.cpp
│   ├── cses/          # by category, e.g. cses/introductory-problems/1068_weird_algorithm.cpp
│   ├── usaco/         # by division, e.g. usaco/bronze/1059_do_you_know_your_abcs.cpp
│   ├── atcoder/       # e.g. atcoder/abc300_a_n_choice_question.py
│   └── <judge>/       # any other judge, e.g. kattis/hello_world.py
├── scripts/     # promote.py moves finished solutions out of workspace/
└── tests/       # README and compile checks, plus tests for some LeetCode solutions
```

## Running the tests

Requires Python 3.10+, and `g++` or `clang++` for the C++ checks.

```bash
pip install -r requirements-dev.txt
pytest
```

Every C++ and Python solution is compiled as its judge would. LeetCode and
NeetCode code is a bare `class Solution`, so the C++ checks force-include
[`tests/cpp/leetcode.h`](tests/cpp/leetcode.h), which supplies the standard
library, `using namespace std` and `ListNode`/`TreeNode`, as LeetCode does. The
Python tests likewise provide `List`, `Optional`, `deque`, `ListNode`,
`TreeNode`, and so on. Solutions from other judges are complete programs and
compile on their own; `<bits/stdc++.h>` works with clang too.

The `compile_flags.txt` files give editors that use clangd (e.g. VS Code's
clangd extension) the same setup, so pasted LeetCode and NeetCode C++ shows no
errors.

## Adding a solution

1. Work on the problem in `workspace/`, under any file name, e.g.
   `workspace/sum_left.py` or `workspace/round.cpp`.
2. Once it's accepted, add a header to the top of the file and push. Use `//`
   instead of `#` in C++, Java, and similar languages.

   ```python
   # problem: https://leetcode.com/problems/sum-of-left-leaves/
   # time: O(n)
   # space: O(h)
   # done
   ```

   `problem` is the problem's URL:

   | Judge | Example `problem:` | Also needs |
   | --- | --- | --- |
   | LeetCode | `https://leetcode.com/problems/two-sum/` or just `1` | |
   | Codeforces | `https://codeforces.com/problemset/problem/1352/A` | |
   | CSES | `https://cses.fi/problemset/task/1068` | |
   | USACO | `https://usaco.org/index.php?page=viewproblem2&cpid=1059` | |
   | AtCoder | `https://atcoder.jp/contests/abc300/tasks/abc300_a` | |
   | Anything else | its URL, or `platform: ICPC` if it has none | `title:`, plus `slug:` (the file name) if the title has no English letters or digits |

   The title, difficulty or rating, and CSES category or USACO division are
   looked up from the URL. To skip the lookup, e.g. if the site can't be
   reached, add a `title:` line, plus `topic:` for CSES or USACO, or
   `leetcode: <number>` and `difficulty:` for LeetCode.

The [Promote solutions](.github/workflows/promote.yml) workflow then removes
the header, moves the rest of the file unchanged into `solutions/`, adds its
README row, and commits it as e.g. `Add LeetCode 0404 Sum of Left Leaves`. Run
`git pull` afterwards to get that commit locally.

To do the same locally instead, run `python scripts/promote.py` (add
`--commit` to also commit). Files without `# done` are left alone.

CI fails if a solution is missing from the README, a LeetCode row doesn't
match its file name, or a C++ or Python solution doesn't compile.
