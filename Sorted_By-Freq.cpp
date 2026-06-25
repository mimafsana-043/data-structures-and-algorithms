#include<bits/stdc++.h>

using namespace std;
vector<int>sortedByfreq(vector<int>&arr){
    //Array size
    int n = arr.size();

    //sorting the array
    sort(arr.begin(), arr.end());

    //create 2D vector to store the frequency of each element
    vector<vector<int>> freq;

    //{2,4}
    //{2,5}

    // to sort the frequency in desending order 
    auto comp = [&](vector<int>&a, vector<int>&b){
        if(a[0]==b[0]){
            return a[1]<b[1];
        }else{
            return a[0]>b[0];
        }
    };

    for(int i=0; i<n; i++){
        int cnt = 1;
        //there exist at least 1 element in the array
        while(i<n-1 && arr[i]==arr[i+1]){
            //n-1 so that i does not go out of bounds
            cnt++;
            //arr[0]==arr[1] then cnt=2
            //if arr[1]==arr[2] then cnt=3
            //if arr[2]!=arr[3] then cnt=3 and i=2 and while loop will break and i will be incremented to 3
            i++;
        }

        freq.push_back({cnt, arr[i]});
        // push the frequency and the element in the 2D vector
        // here {2,4} means 4 occurs 2 times in the array , will be pushed in the 2D vector
    }

    sort(freq.begin(), freq.end(), comp);

    vector<int> ans;
    for(int i = 0; i < freq.size(); i++) {
        for(int j = 0; j < freq[i][0]; j++) {
            ans.push_back(freq[i][1]);
        }
    }
    return ans;
}
int main(){
vector<int> arr = {5, 5, 4, 6, 4};
    vector<int> ans = sortedByfreq(arr);
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    return 0;
}