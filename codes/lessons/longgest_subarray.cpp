// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;
class Solution{
    public:
    int long_subarray(vector<int>&a,int k){
        unordered_map<int,int>seen;
        int prefix_sum=0;
        int max_len=0;
        seen[0]=-1;
        int n=a.size();
        for(int i=0;i<n;i++){
            prefix_sum+=a[i];
            
            //if prefix sum-k is present in seen
            if(seen.find(prefix_sum-k)!=seen.end()){
                max_len=max(max_len,i-seen[prefix_sum-k]);
            }
            
            if(seen.find(prefix_sum-k)==seen.end()){
                seen[prefix_sum-k]=i;
            }
            
        }
        return max_len;
    }
    
};


int main()
{
    vector<int> a = { -1, 1, 1 };
    int k = 1;

    // Create an instance of the Solution class
    Solution solution;
    // Function call to get the result
    int len = solution.long_subarray(a, k);
    
    cout << "The length of the longest subarray is: " << len << "\n";
    return 0;
}

/*

It key concept where i learnt about prefix_sum and current sum the logic was too too simple was only
dependent upon two if clause what if prefix_sum is present in map and what if not

syntax
            if(seen.find(prefix_sum-k)!=seen.end()){
                max_len=max(max_len,i-seen[prefix_sum-k]);
            }
            
            if(seen.find(prefix_sum-k)==seen.end()){
                seen[prefix_sum-k]=i;
            }



The point is i could have though about brute force where we could just make all possible subarrays

syntax
for(int i=0;i<n;i++){
    current_sum=0;
    for(int j=i;i<n;j++){
        current_sum+=arr[j];
    }
        if(current_sum==k)
        max_len=max(max_len,j-i+1)
}

*/