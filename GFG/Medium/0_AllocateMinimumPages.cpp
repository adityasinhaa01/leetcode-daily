/**
 * Problem Link : https://practice.geeksforgeeks.org/problems/allocate-minimum-number-of-pages0937/1
 * Platform     : GFG
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
  
    bool func(vector<int>& arr, int k,  long long mid){
        long long n = arr.size();
        
        long long s = 1;
        long long pg = 0;
        
        for(int i = 0; i < n; i++){
            if(arr[i] > mid) return false;
            
            if(pg + arr[i] > mid){
                s++; pg = arr[i];
            }else{
                pg += arr[i];
            }
        }
        
        return (s <= k);
    }
    int findPages(vector<int> &arr, int k) {
        
        long long n = arr.size();
        
        long long ans = -1;
        
        if (n < k) return -1;
        
        long long low = *max_element(arr.begin(), arr.end());
        long long high = accumulate(arr.begin(), arr.end(), 0LL);
        
        while(low <= high){
            long long mid = low + (high-low)/2;
            
            if(func(arr, k, mid)){
                ans = mid;
                high = mid - 1;
            }else{
                low = mid+1;
            }
            
        }
        
        return ans;
    }
};
