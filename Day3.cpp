/*
The question provides an array of costs and an array of requirements and the array of stocks along with the budget. We have to find how many maximum units we can buy in the budget range. 

To do so we will try to solve it by taking the units one by one,
trying for 1 unit then 2 then 3 and so on. And wherever it fails the last answer will be the max units.

As the number of units increases the budget also increase so it is an increasing thing. We get a pattern of 
T T T T T T T F F F F F F 
In this pattern remember how we decrease the TC by doing the binary search on this. To find the last true which is the maximum units that we can have.
So The tc will down to log(m)N where m is the possible units or max units while n is the size of the array.


input cost[], requirement[], budget, stock[]

int j = 1, bool isTrue = false, answer = 0;
while(!isTrue){
    int sum = 0;
for(int i = 0; i < n; i++){
    int needed = requirement[i]*j - stock[i]
    if(needed > 0){
        sum+=needed * cost[i]
    }
}
    if(sum > budget){
        isTrue = true;
    }else{
     answer = j
    }

    return ans
}


Optimal

input cost[], requirement[], budget, stock[]

int j = 1, bool isTrue = false, answer = 0;
int s = 1, e = 1e9
while(s<e){
int mid = s + (e - s) /2

    int sum = 0;
    for(int i = 0; i < n; i++){
        int needed = requirement[i]*mid - stock[i]
        if(needed > 0){
            sum+=needed * cost[i]
        }
    }
   if(sum <= budget)answer = mid s = mid + 1
   else e = mid - 1
}

    return ans
}
*/