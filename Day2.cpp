/*
Binary Search
Applied on sorted array, a searching algorithm that allows us to find the element in O(logn) time. 
The array should be sorted. 

Ques.
Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value.
If target is not found in the array, return [-1, -1].
You must write an algorithm with O(log n) runtime complexity.

The brute force is to iterate linearly on the array and mark the first and last occurance of the target and return them
TC will be O(n) ans SC O(1).

The optimal is to use two binary search loops for finding the starting and ending target.

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int s = 0, e = nums.size()-1,first = -1, last = -1;
        while(s<=e){ \\first loop to calculate the first occurance.
            int mid = s + (e -s)/2;
            if(nums[mid] ==target){
                first = mid;
                e = mid-1;
            }
            else if(nums[mid] >= target){
                e = mid -1;
            }
            else{
                s = mid+1;
            }
        }
         s = 0, e = nums.size()-1;
          while(s<=e){ \\second loop to calculate the last occurance.
            int mid = s + (e -s)/2;
            if(nums[mid] == target){
                last = mid;
                s = mid + 1;
            }
            else if(nums[mid] <= target){
                s = mid +1;
            }
            else{
                e = mid -1 ;
            }
        }
        return {first, last};
    }
};

Finding the upper bound of the number, is like we have to find a number which is as close as to x and just greater than x. To do so with BS when we encounter a[mid] > x then what we do is we check 
if the a[mid - 1] > x 
then high = mid
else a[mid-1 ] <= x
then ans = a[mid]

while(s<e){
    int mid = s + (e - s) /2;
    if(a[mid] >= x){
    if(mid == 0) { ans = a[0] break}
        if(a[mid - 1] > x) e = mid - 1
        else ans = a[mid] break
    }
    else{
        s = mid + 1
    }
}

In cpp we have inbuild function for this
auto mg = upper_bound(s.begin(), s.end(), 24) return the iterator on that index.
auto kf = s.begin() - mg  
int index = kf //returns the index of no slightly greater than 24



finding
*/