class Solution {
public:
    int countPoints(string rings) {
        int n = 3;
        map<int, string> mpp;
        for (int i = 1; i<rings.size(); i+=2) {
               mpp[rings[i]] +=rings[i-1];
        }
        int cnt = 0;
        for (auto it : mpp) {
         bool red = false;
        bool green = false;
        bool blue = false;
        string sz =it.second;
        for(int j=0;j<sz.size();j++){
            if(sz[j] =='R'){
                red =true;
            }
            else if(sz[j] =='G'){
                green =true;
            }else{
                blue =true;
            }
        }
        if(red ==true &&  green == true && blue ==true){
                cnt++;
            }
        }
        return cnt;
    }
};