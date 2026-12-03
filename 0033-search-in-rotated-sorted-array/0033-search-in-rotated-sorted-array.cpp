class Solution {
public:
    int search(vector<int>& arr, int target) {
        int low = 0 , high = arr.size() -1;
        while(low <= high)
        {
            int mid = (low + high)/2;

            //check left sorted
            if(arr[mid] == target) return mid;
            if(arr[low] <= arr[mid])
            {
                if(arr[low] <= target && target <= arr[mid])
                {
                    //left sorted and valid search space
                    ///eliminate right
                    high = mid - 1;
                }
                else
                {
                    //sorted but wrong search space , target doesnt lie here.
                    low = mid +1;
                }
            }
            else
            {
                if(arr[mid] <= target && target <= arr[high])
                {
                    //sorted and correct search space i.e target lies here
                    //so we cut left place
                    low = mid +1;
                }
                else
                {
                    //wrong search space even if its sorted
                    high = mid - 1;
                }
            }
        }
        return -1;
    }
};