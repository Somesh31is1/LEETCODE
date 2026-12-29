class Solution {
public:
    int rob(vector<int>& nums) {
        int twoback=0;
        int oneback=0;

        for(int money: nums){
            int take = twoback + money;
            int skip = oneback;
            int currentBest = std::max(take,skip);

            twoback = oneback;
            oneback = currentBest;


        }
        return oneback;
        
    }
};