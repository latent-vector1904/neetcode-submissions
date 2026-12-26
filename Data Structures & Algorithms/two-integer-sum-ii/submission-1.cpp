class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size()-1;
        for( int i = 0 ; i < n ; i++){
            if ( binarySearch(numbers,i+1, n, target-numbers[i]) >= 0){
                return { i+1,1+binarySearch(numbers,i+1, n, target-numbers[i])};
            }

        }   
        return {-1,-1};


    }
    int binarySearch(vector<int> & arr, int left , int right,int target){
        while( left<=right){
            int mid = left+ ( right-left)/2;
            if( arr[mid] == target){
                return mid;
            }
            else if (arr[mid]<target){
                left = mid+1;
            }
            else{
                right = mid-1;
            }
        }
        return -1;
    }
};
