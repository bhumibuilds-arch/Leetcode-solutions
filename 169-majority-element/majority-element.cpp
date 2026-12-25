class Solution {
 public:
     int majorityElement(vector<int>& nums) {
       

//         for(int i = 0; i < nums.size(); i++) {

//             int count = 0;

//             for(int j = 0; j < nums.size(); j++) {

//                 if(nums[i] == nums[j]) {
//                     count++;
//                 }
//             }

//             if(count > nums.size() / 2) {
//                 return nums[i];
//             }
//         }

//         return -1;
//     }
// }; 
int candidate = 0;
int count = 0;
int n = nums.size();
for(int i =0;i<n;i++){
    if(count == 0){
        candidate = nums[i];
        count = 1;
    }
    else if
        (nums[i]==candidate){
        count++;
    }
    else{
        count--;
    }
}
return candidate;
    }
};