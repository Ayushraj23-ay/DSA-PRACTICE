# Longest Mountain in Array

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 28, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/longest-mountain-in-array/) |
| **Runtime** | 0 ms |
| **Memory** | 22.2 MB |

## Problem Description

<div class="lce-company-row" id="lce-company-row"><button class="lce-company-chip" title="SoFi has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=sofi.com&amp;sz=32">SoFi</button><button class="lce-company-chip" title="IBM has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=ibm.com&amp;sz=32">IBM</button><button class="lce-company-chip" title="Faire has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=faire.com&amp;sz=32">Faire</button><button class="lce-company-chip" title="TikTok has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=tiktok.com&amp;sz=32">TikTok</button><button class="lce-company-chip" title="Oracle has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=oracle.com&amp;sz=32">Oracle</button></div><p>You may recall that an array <code>arr</code> is a <strong>mountain array</strong> if and only if:</p>

<ul>
	<li><code>arr.length &gt;= 3</code></li>
	<li>There exists some index <code>i</code> (<strong>0-indexed</strong>) with <code>0 &lt; i &lt; arr.length - 1</code> such that:
	<ul>
		<li><code>arr[0] &lt; arr[1] &lt; ... &lt; arr[i - 1] &lt; arr[i]</code></li>
		<li><code>arr[i] &gt; arr[i + 1] &gt; ... &gt; arr[arr.length - 1]</code></li>
	</ul>
	</li>
</ul>

<p>Given an integer array <code>arr</code>, return <em>the length of the longest subarray, which is a mountain</em>. Return <code>0</code> if there is no mountain subarray.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground" fdprocessedid="ptvm4s">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground" fdprocessedid="lyvy7j">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre style="display: block;"><strong>Input:</strong> arr = [2,1,4,7,3,2,5]
<strong>Output:</strong> 5
<strong>Explanation:</strong> The largest mountain is [1,4,7,3,2] which has length 5.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre style="display: block;"><strong>Input:</strong> arr = [2,2,2]
<strong>Output:</strong> 0
<strong>Explanation:</strong> There is no mountain.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= arr.length &lt;= 10<sup>4</sup></code></li>
	<li><code>0 &lt;= arr[i] &lt;= 10<sup>4</sup></code></li>
</ul>

<p>&nbsp;</p>
<p><strong>Follow up:</strong></p>

<ul>
	<li>Can you solve it using only one pass?</li>
	<li>Can you solve it in <code>O(1)</code> space?</li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Easy to understand || C++ || O(n) Time || O(1) Space || Beats 98% ||Code with Explanation
**Author**: [@devrajsingh](https://leetcode.com/devrajsingh/)
**Upvotes**: 35 👍
**Link**: [View Original Post](https://leetcode.com/problems/longest-mountain-in-array/solutions/1494992/)

---

***If you like my approach,Please upvote this***
```
class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n=arr.size();
        int ans=0;
        int i=1;
        int upper,lower;
        
        while(i<n)
       {    upper=0;lower=0;                  //Each time after traversing one mountain or not,we have to set upper & lower to 0
            while(i<n && arr[i-1]==arr[i])    //   for flat array,where elements are equal
              i++;                            //This also handles when we get same adjacent elements
            while(i<n && arr[i-1]<arr[i])     //Increasing part of mountain
            {  upper++;i++;
                
            }
                    
            
           while(i<n && arr[i-1]>arr[i])    //Decreasing part of mountain 
           {
               lower++;
               i++;    
           } 
          if(upper && lower)       //Mountain only exists if we have both incresing part and decreasing part adjacently
           { ans=max(ans,lower+upper+1);
           }
        
        }
        
        return ans;
     
    }
};
```
***Another Variation if we need to choose Subsequence not subarray***
***                                                                                                                         ***
***                                                                                                                         ***
```
 class Solution
 public:
   int longestMountain(vector<int>&arr){          //        This is valid if we are choosing subsequence not subarray.   //  
        vector<int> LIS(n,1);
        vector<int> LDS(n,1);
        for(int i=0;i<n;i++)
        {                                   //This is for longest increasing subsequence
            for(int j=i-1;j>=0;j--) 
            {    if(arr[i]>arr[j] && LIS[j]+1>LIS[i])
                    LIS[i]=LIS[j]+1;
                
            }
        }
        for(int i=n-1;i>=0;i--)
        {                                     // This is for longest decreasing subsequence from start or Longest increasing from end 
            for(int j=i+1;j<n;j++)
            {    if(arr[i]>arr[j] && LDS[j]+1>LDS[i])
                    LDS[i]=LDS[j]+1;
                
            }
        }
        int maxx=0;
        for(int i=0;i<n;i++)
        {  if(LIS[i]>1 && LDS[i]>1)
              maxx=max(maxx,LIS[i]+LDS[i]-1);    
        }
        if(maxx<3)                               // When length is less than 3 means no valid mountain 
            return -1;
        return maxx;
  
  }
  };
  ```


</details>
