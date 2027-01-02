# Q1. Sum of Integer Scores

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | January 2, 2027 |
| **Link** | [View Problem](https://leetcode.com/problems/sum-of-integer-scores/) |
| **Runtime** | 22 ms |
| **Memory** | 37.8 MB |

## Problem Description

<p>You are given an array of integers <code>nums</code>.</p>

<p>To find the <strong>score</strong> of an integer, add up each digit every time it appears, but only for digits that appear <strong>at least</strong> twice. If no digit appears <strong>at least</strong> twice, the score is 0.</p>

<p>Return the sum of the scores of all integers in <code>nums</code>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [121,345,777]</span></p>

<p><strong>Output:</strong> <span class="example-io">23</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>For 121, digit 1 appears twice, so its score is <code>1 + 1 = 2</code>.</li>
	<li>For 345, no digit appears at least twice, so its score is 0.</li>
	<li>For 777, digit 7 appears three times, so its score is <code>7 + 7 + 7 = 21</code>.</li>
</ul>

<p>The total score is <code>2 + 0 + 21 = 23</code>.</p>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [100,2112]</span></p>

<p><strong>Output:</strong> <span class="example-io">6</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>For 100, digit 0 appears twice, so its score is <code>0 + 0 = 0</code>.</li>
	<li>For 2112, digits 1 and 2 each appear twice, so its score is <code>1 + 1 + 2 + 2 = 6</code>.</li>
</ul>

<p>The total score is <code>0 + 6 = 6</code>.</p>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 100</code></li>
	<li><code>1 &lt;= nums[i] &lt;= 10<sup>​​​​​​​9</sup></code></li>
</ul>

