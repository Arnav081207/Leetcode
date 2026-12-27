class Solution {
public:
    int findMin(vector<int>& arr) {
     int st=0;
     int end = arr.size()-1;
     int mini = INT_MAX;
     while (st<=end ){
        int mid = st + (end-st)/2;
        if (arr[st]<=arr[mid]){
            mini = min(arr[st],mini);
            st = mid+1;
        }
        else {
   mini = min(arr[mid],mini);
   end = mid -1;
        }
     }   
   return mini; }
};