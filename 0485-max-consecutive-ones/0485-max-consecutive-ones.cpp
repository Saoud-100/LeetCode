class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int prevCount = 0, currentCount = 0;

        for(int ele : nums){
            if(ele == 1) currentCount++;
            
            if(ele != 1){
                prevCount = max(currentCount, prevCount);
                currentCount = 0;
            }
        }

        if(prevCount > currentCount) return prevCount;
        else return currentCount;      
    }
};