class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string>arr;
        int j=1;
        for(int i=0;i<target.size();i++){
            if(j == target[i]){
                arr.push_back("Push");
                j++;
            }
            else{
                arr.push_back("Push");
                arr.push_back("Pop");
                j++;
                i--;
            }
        }
        return arr;
    }
};