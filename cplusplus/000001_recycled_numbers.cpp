// Title: Recycled Numbers
// Source: Big-O
// Difficulty:
// Time Complexity:
// Space Complexity:
// Topic: Algorithmic Complexity

/**
 * Do you ever become frustrated with television because you keep seeing the same things, recycled over and over again? Well I personally don't care about television, but I do sometimes feel that way about numbers. Let's say a pair of distinct positive integers 
(
n
,
m
)
(n,m) is recycled if you can obtain 
m
m by moving some digits from the back of 
n
n to the front without changing their order. For example, (12345, 34512) is a recycled pair since you can obtain 34512 by moving 345 from the end of 12345 to the front. Note that 
n
n and 
m
m must have the same number of digits in order to be a recycled pair. Neither 
n
n nor 
m
m can have leading zeros. Given integers 
A
A and 
B
B with the same number of digits and no leading zeros, how many distinct recycled pairs 
(
n
,
m
)
(n,m) are there with 
A
≤
n
<
m
≤
B
?
A≤n<m≤B?
 *
 * Input:
 * The first line of the input gives the number of test cases, 
T
T. 
T
T test cases follow. Each test case consists of a single line containing the integers 
A
A and 
B
B.

Constraint:
1
≤
T
≤
5
0
1≤T≤50.
A
A and 
B
B have the same number of digits.
1
≤
A
≤
B
≤
2
0
0
0
0
0
0
1≤A≤B≤2000000.
 *
 * Output:
 * For each test case, output one line containing "Case #x: y", where 
x
x is the case number (starting from 1), and y is the number of recycled pairs 
(
n
,
m
)
(n,m) with 
A
≤
n
<
m
≤
B
A≤n<m≤B.
 *
 * Example 1:
 * Input:
 * 4
1 9
10 40
100 500
1111 2222
 *
 * Output:
 * Case #1: 0
Case #2: 3
Case #3: 156
Case #4: 287
 **/
