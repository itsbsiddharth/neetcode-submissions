class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        // right side one is ans 
        // should not appear twice.
        int n=paths.size();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
            mp[paths[i][0]]++;
            mp[paths[i][1]]++;
        }
        for(int i=0;i<n;i++){
            string x1= paths[i][1];
            if(mp[x1]==1){
                return x1;
            }
        }

    }
};
