class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            mpp[bulbs[i]]++;
        }
        for(auto it:mpp){
            if(it.second  %2 !=0){
                ans.push_back(it.first);
            }
        }
        return ans;

        // vector<bool> arr(101, false);
        // vector<int> ans;
        // for (int i = 0; i < bulbs.size(); i++) {
        //     int x =bulbs[i];
        //     if(arr[x] ==true){
        //         arr[x] =false;
        //     }else{
        //         arr[x] =true;
        //     }
        //     // arr[x] = !arr[x];
        // }
        // for(int i=1;i<=100;i++){
        //     if(arr[i] ==true){
        //         ans.push_back(i);
        //     }
        // }
        // return ans;
    }
};