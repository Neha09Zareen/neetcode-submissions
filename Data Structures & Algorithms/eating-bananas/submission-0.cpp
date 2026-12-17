class Solution {
public:
    long long findhrs(vector<int>& arr, int hourly){
        long long totalhrs = 0;
        for(int i = 0; i < arr.size(); i++){
            // integer ceiling division
            totalhrs += (arr[i] + hourly - 1) / hourly;
        }
        return totalhrs;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = INT_MAX;

        while(low <= high){
            int mid = (low + high)/2;
            long long totalhours = findhrs(piles, mid);
            
            if(totalhours <= h){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};
