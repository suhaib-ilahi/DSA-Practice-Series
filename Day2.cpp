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



Ques. 
finding in sorted rotated array,a target.

1. A brute force is to do the linear search taking O(n) tc.
An other brute force it to first find the pivot element which is the minimum element of the array. After finding that check in which part of the array we will get the target by checking out the range and run BS on that.
TC: O(n + logn)    ,   SC: O(1)

2. An better approach is to find the pivot using the BS. To do so we will tweak some conditions and check with them. We will compare the mid element with the last element
if(a[mid] < a[n-1])
then it is part of right subarray.
else
it is part of left subarray.

if the mid element is the part of left subarray then we take our start = mid + 1
if it is the part of right subarray, we check if a[mid] < a[mid - 1] then it is the element else
end = mid
The TC will be O(2logn) & SC O(1)


3. An optimal approach is to do it in one go. Using only one binary search at once.
To do so 



typedef int ll; 
class Solution {
public:
    int search(vector<int>& a,int target) {
        int n = a.size();
        ll low = 0 ; 
        ll high = n-1 ; 
        
        while(low<=high){
            ll mid = (low+high)/2;
            if(a[mid]==target){
                return mid; 
            }
            else{
                ll current = a[mid];
                if(current<=a[n-1]){
                    //we are in right part of sorted array 
                    if(target<=a[n-1]){
                        if(current<target){
                            low = mid + 1;
                        }else{
                            high = mid - 1;
                        }
                    }else{
                        high = mid - 1;
                    }

                }else{
                    //we are in left part of sorted array 
                    if(target>=a[0]){
                        if(current<target){
                            low = mid + 1;
                        }else{
                            high = mid - 1;
                        }
                    }else{
                        low = mid + 1;
                    }
                }

            }
        }

        return -1;
    }
};


*/