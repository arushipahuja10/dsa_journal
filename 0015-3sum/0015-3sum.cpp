class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // sort and search 
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());

        // size less than 3
        if(nums.size()<3) return res; 
        
        for(int fixed = 0; fixed<nums.size()-2; fixed++){
            // fixed is pakka in triplet, find the other 2 now 
            // -2 cz left and right ptrs will be used 
            
            // if already did 'fixed' before -- skippy
            if(fixed>0 && nums[fixed] == nums[fixed-1]) continue;

            int left = fixed+1; // right after fixed
            int right = nums.size()-1; // start from end 
            
            while(left<right){ // no '=' here -- left and right must be seperate
                int sum = nums[fixed] + nums[left] + nums[right]; 

                if(sum < 0) left++; // move right
                else if(sum > 0) right--; // move left

                else{
                    res.push_back({nums[fixed], nums[left], nums[right]});

                    left++;
                    right--; 

                    // skip if already considered 
                    while(left<right && nums[left] == nums[left-1]) left++;
                    while(left<right && nums[right] == nums[right+1]) right--;
                }

                
            }
        }
        return res;
    }
};