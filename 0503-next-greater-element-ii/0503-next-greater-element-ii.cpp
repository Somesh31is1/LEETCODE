class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> answer(n,-1);
        stack<int> candidates;

        for(int pass=1; pass<=2; pass++){
            for(int i=n-1; i>=0; --i){
            int current = nums[i];

            while(!candidates.empty() && candidates.top()<=current){
                candidates.pop();
            }
            if(pass==2 && !candidates.empty()){
                answer[i] = candidates.top();
                
            }
            candidates.push(current);
        }

        }
        
        return answer;


        
    }
};