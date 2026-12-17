class Solution {
public:
    int check(int arr[], int n){
        int cnt = 0;

        for(int i = 0; i < 50; i++){
            cnt += arr[i];

            if(cnt >= n){
                return i - 50;
            }
        }

        return 0;
    }

    vector<int> getSubarrayBeauty(vector<int>& nums, int k, int x) {
        int arr[50] = {0};
        int start = 0;
        int end = 0;
        vector<int> ans;

        while(end < nums.size()){

         
            if(nums[end] < 0){
                arr[nums[end] + 50]++;
            }

            if(end - start + 1 == k){

                int a = check(arr, x);
                ans.push_back(a);

              
                if(nums[start] < 0){
                    arr[nums[start] + 50]--;
                }

                start++;
            }

            end++;
        }

        return ans;
    }
};