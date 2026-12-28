
class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        int maxlength = 0;
        if(n < 3) {
            return 0;
        }
        for(int i = 1; i < n-1; i++) {
            if(arr[i] > arr[i-1] && arr[i] > arr[i+1]) {
                int right = i;
                int left = i;
                while(left > 0 && arr[left] > arr[left-1]) {
                    left--;
                }
                while(right < n-1 && arr[right] > arr[right+1]) {
                    right++;
                }
                maxlength = max(maxlength, right-left+1);
            }
        }
        return maxlength;
    }
};
