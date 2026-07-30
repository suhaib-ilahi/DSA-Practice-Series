/*
Link to the doc: https://docs.google.com/document/d/1HJ-uQ5VpiTRoW50S0L6sootpiOR_gJ1k6vHUxAiVgR0/edit?tab=t.0
Video1: https://drive.google.com/file/d/1ZaW2csWFdSKu_onDtE4i3BVLV0pgO5KG/view?usp=sharing
Video2 : https://drive.google.com/file/d/164J1tJJVTy_zhpdUlLi-IBO0hZvB9s3G/view
You are given an array and you have to find the quadraplets of the array satisfying the conditions a[i]+ a[j] > k1 & a[k] + a[l] > k2. Find all the quadraplets and store their indices or cnt the number of possible quadruplets. (Google OA)


Brute Force:
Use four loops to find all the qualduplets. check if the condition satisfies or not.

for(i = 0 -> n - 3){
    for(j = i + 1 -> n -2){
        for(k = j + 1 -> n -1){
        for(l = k + 1 -> n){
            if(a[i] + a[j] < k1 && a[k] + a[l] < k2){
                cnt++;
                OR
                ans.push_back({i, j, k l});
            }
        }
    }
    }
}

TC: O(n^4)
SC: O(1)

Optimization :-> Easy version;

-> Given a sorted array of size N; find the count(number) of pairs (i,j) such that a[i] + a[j] > k -> (i<j)

Brute Force: Use two loops to find all the possible pairs.
TC: O(n^2)
SC: O(1)

Optimal Approach: Since the array is sorted so we can use two pointer approach with start and end pointers. If a[start] + a [end] > k then for all no. [start,end) will also be valid for a[t] + a[end] > k. So the total pairs will be j - i;
We do this and decrement end by 1. If at any point a[start] + a[end] <=k we do start++. Doing so will increase the no.

The approach is applicable only when the array is sorted, since the sum of min and max is minimum of of all no. lying between them.

Code:
input(n)
input(arr[n])
sort(arr[n])

start = 0, end = n-1
while(start < end){
    if(a[start] + a[end] > k){
            cnt+= end - start
        }
    while(a[start] + a[end] > k) cnt++

    }

TC: O(N)
SC: O(N)


The original question conatins to find the quadruplets. We can use a loop to partition the array into two, one to find the i,j pair and other to find the k,l pair. The array should be sorted/

for(j = 1 -> N - 2){ O(N)
    int i = j - 1, cnt1 = 0
    while(i >= 0){  O(j)
        if(a[i] + a[j] > k1) cnt1++
        i--
        }

    int l = n - 1, k = j + 1, cnt2 = 0

    while(k < l){ O(n - j)
        if(a[k] + a[l] > k2){
            cnt2 += abs(l - k)
            l--
            }
        else{
            k++
            }
    }

    totalCnt = cnt1 * cnt2
}

TC : O(n^2)
SC: O(1)

Better Approach:
The above approach search out the pairs i,j in O(N) time, since the array is sorted it can be don in O(logn) time using binary search.
a[i] + a[j] > k => a[i]> k - a[j]

smallest i such that above condition satisfies and we will then output the pairs by j - i

For the k,l we will find it in O(1) time. Similarly to find the pairs k,l we will use binary search by converting the condition
a[k] + a[l] > k2 => a[k] > k2 - a[l]

smallest k such that above condition satisfies. We can use the binary search for this too. We can do this in nlogn time and store them in s array.
Then what will be the all possible pairs from [j +1 ,n-1] will be the sum of s[j+1] + .... + s[n-1]
So we will make a suffix array where suffix[i] present the sum from s[i] to s[n-1]
And now we can acces this in O(1) time.

Code:

for(int i = 0 -> n -1){
    int toFind = k2 - a[i];
    int s = i, e = n-1;
    while( s < e){
        int mid = s + (e - s) / 2
        if(a[mid] >= toFind){
            e = mid;
        }
        else{
            s = mid+1;
        }
    }
    // e is the index k such that from k,l we have possible pairs

     s[i] = abs(e - i)
    }
    suffix[n - 1] = s[n - 1]
for(int i = n - 2 -> 0){
    suffix[i] = s[i] + suffix[i+1];
    }

for(int j = 1 -> N - 1){
    //possible i,j pairs by binary search
    int s = 0,e = j -1, toFind = k1 - a[j]

    while( s< e){
        int mid = s + ( e - s) / 2
        if(a[mid] > toFind){
            e = mid
            }
        else{
            s = mid + 1
            }
    }
    cnt1 = abs(j - e)

    totalCnt += cnt1 * suffix[j + 1]
    }


TC : O(nlogn)
SC : O(n)

The optimal approach is to use the hashing and two pointer and skip the binary search and doing this so in O(1). We will make an array p[j] where p[j] will give all the valid pairs from [0,j], here the j is fixed. So we can precalculat this in O(N) time and use it in one go. Making the tc as 1 ans sc as n.

i  = 0, j = n - 1
p(n,0)
while(i < j)
    if(a[i] + a[j] > k1){
        p[j] = j - i    \\calculating the no of pairs i, j from 0 to j. [...............j..........]
        j--
        }
    else{
        i++
        }
    }

//same concept can be applied on second pair just we have tweek some logic to calculate the possible pairs from j + 1 to n for k, l. To do so the fixed position will be n - 1 and our pointer i will tell us the pair from pos i to n - 1 (k, l).

i = n - 2, j = n - 1
s(n,0)
while(i>=0){
    if(a[i] + a[j] > k2){
        s[i] = j - i    \\calculating the no of pairs k,l from i to n-1. [...............i--->.........]
        }
    else{
        i--
        }
    }

for(int j = 1 -> N - 1){
    //possible i,j pairs by binary search
   cnt1 = p[j]
   cnt2 = s[j+1]


    totalCnt += cnt1 * cnt2
    }
*/
