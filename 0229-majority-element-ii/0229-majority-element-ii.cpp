class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
         int n=nums.size();
        vector<int>ans;
        int cand1=nums[0], cand2=nums[0];
        int cnt1=0,cnt2=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i] == cand1) cnt1++;
            else if(nums[i] == cand2) cnt2++;
            else if(cnt1==0) {
                cand1=nums[i];
                cnt1=1;
            }
            else if(cnt2==0)
            {
                cand2=nums[i];
                cnt2=1;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }

        int res1=0,res2=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i] == cand1) res1++;
            if(nums[i] == cand2) res2++;
        }

        if(res1>n/3) ans.push_back(cand1);

        if(res2>n/3 && cand1 !=cand2) ans.push_back(cand2);


        return ans;

    }
};