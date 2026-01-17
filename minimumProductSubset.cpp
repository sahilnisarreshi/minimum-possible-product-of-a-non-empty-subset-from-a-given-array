#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int minproduct(vector<int>& arr){
    int cn = 0;// count of -ve numbers
    int cz = 0; // count of zeros
    int cp = 0; //count of +ve numbers
    int pp= 1; //product of +ve numbers
    int pn = 1; //product of +ve numbers
    int largestneg = INT16_MIN;
    for(int i =0;i<arr.size();i++){
        if(arr[i]==0) cz++;
        if(arr[i]>0){
            pp*=arr[i];
            cp++;
        }
        else {
            largestneg=max(largestneg,arr[i]);
            cn++;
            pn*=arr[i];
        }
        
    }
    if(cn==0){// if no negatives
        if(cz>0) return cz;// if no zeros
        else{
            auto ans = min_element(arr.begin(),arr.end());
            return *ans;
        }
    }
    else{
        if(cn%2==0){ // even no of negatives
            return (pn/largestneg)*pp;
        }
        else{
            return pp*pn;
        }
    }
}
int main(){
    vector<int> arr={-2,-3,1,4,-2,-5};
    cout<<minproduct(arr)<<" ";
    return 0;
}