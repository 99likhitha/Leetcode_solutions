class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int currmax=nums[0];
        int currmin=nums[0];
        int maxprodval=nums[0];

        for(int i=1;i<n;i++)
        {
            int currval=nums[i];

            int previousmax=currmax;
            int previousmin=currmin;
            currmax= max(currval , max(currval*previousmax , currval*previousmin));
            currmin= min(currval , min(currval*previousmax , currval*previousmin));

            if(currmax > maxprodval) maxprodval=currmax;

        }

        return maxprodval;    
    }
};