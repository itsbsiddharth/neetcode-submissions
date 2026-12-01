class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>prefix(n,0),suffix(n,0);
        int mx=0;
        for(int i=0;i<n;i++){
            prefix[i]=mx;
            mx=max(mx,height[i]);
        }
        mx=0;
        for(int i=n-1;i>=0;i--){
            suffix[i]=mx;
            mx=max(mx,height[i]);
        }
        int ans=0;
        for(int i=0;i<n;i++){
            int height_of_water = min(prefix[i],suffix[i]); // at i
            if(height_of_water>height[i]){ans+=1*(height_of_water-height[i]);}
        }
        return ans;

    }
};
