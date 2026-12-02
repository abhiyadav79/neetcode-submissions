class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // BRUTE FORCE
        //  vector<int>ans;

        // for(int i=0;i<nums.size();i++){
        //     int product=1;
        //     for(int j=0;j<nums.size();j++){
        //         if(i!=j){
        //             product=product*nums[j];
        //         }
        //     }
        //     ans.push_back(product);
        // }
        // return ans;

        // BETTER APPROACH

        vector<int> ans;
        int product = 1;
        int nonzero = 1;
        int zero = 0;

        for (int i = 0; i < nums.size(); i++) {
            product = product * nums[i];

            if (nums[i] == 0) {
                zero++;
            }
            else{
            nonzero = nonzero * nums[i];
            }
        }

        if (zero >= 2) {
            return vector<int>(nums.size(), 0);
        } 
            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] == 0) {
                    ans.push_back(nonzero);
                } 
                else if(zero == 1) {
                ans.push_back(0);
            }
                else {
                    ans.push_back(product / nums[i]);
                }
            
        }
        return ans;
    }
};
