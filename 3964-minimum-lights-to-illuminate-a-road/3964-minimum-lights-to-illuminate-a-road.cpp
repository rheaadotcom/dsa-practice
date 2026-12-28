class Solution {
public:
    int minLights(vector<int>& lights) {
       int n=lights.size();

        vector<int>diff(n+1,0);

        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }
        vector<int>cover(n,0);
        int curr=0;
        for(int i=0;i<n;i++){
            curr+=diff[i];
            cover[i]=(curr>0);
        }
        auto r =lights;
            int i=0;
        int res=0;
        while(i<n){
            if(cover[i]){
                i++;
                continue;
            }
            res++;
            int bp=min(i+1,n-1);
            int right=min(n-1,bp+1);
            i=right+1;
        }
        return res;
    }
};