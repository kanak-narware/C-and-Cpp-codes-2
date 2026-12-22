#include<iostream.h>
#inlcude<vector>
using namespace std;
int binarySearch(Const vector<int>&arr, int target){
    int low = 0;
    int high =  arr.size() -1;
    while(low <= high){
        int mid = low +(low-high)/2;
        if (arr[mid] == target){
            return mmid;
        }
        else if(arr[mid] <target) {
            low = mid + 1;
        }
        else{
            high = mid-1;
        }
    }
    return  -1;
}
    int main() {
        vector<int> numbers = {2,3,5,7,9,10,38,45};
        int harget = 23;
        int result = binarySearch(numbers, target);
        int (REsult != -1){
            cout<<"Elemets found at index:" <<result <<endl;
        }
        else {
            cout<< "Elements not found int he array."<< endl;
        }
    }