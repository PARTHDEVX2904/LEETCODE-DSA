class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        //first make sure they are converted too their respective sums first 
        for(int i=0;i<nums.size();i++){
            int num = nums[i];
            int temp = 0;
            while(num){
                int dig = num%10;
                temp += dig;
                num = num/10;
            }
            nums[i] = temp;
        }
        unordered_map<int, long long> mpp;
        long long cnt = 0;

        for(int j = 0; j < nums.size(); j++){

            if(j-d >= 0) mpp[nums[j-d]]++;

            cnt += mpp[nums[j]];
            
        }

        return cnt;


    }
};