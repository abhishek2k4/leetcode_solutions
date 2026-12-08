class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> vec;
    //less
    for(int i: nums){
        if(i < pivot ){
            vec.push_back(i);
        }
    }

    //equal to pivot
    for(int i: nums){
        if(i == pivot ){
            vec.push_back(i);
        }
    }
    //greater 
    for(int i: nums){
        if(i > pivot ){
            vec.push_back(i);
        }
    }
    return vec;
    }
};