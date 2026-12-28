class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int v=lights[i];
                int start=max(0,i-v);
                int end=min(n-1,i+v);
                diff[start]+=1;
                diff[end+1]-=1;
            }
        }

        vector<bool> is_lit(n,false);
        int current_lights=0;
        for(int i=0;i<n;i++){
            current_lights+=diff[i];
            if(current_lights>0){
                is_lit[i]=true;
            }
        }
        
        int additional_bulbs=0;
        int i=0;
        while(i<n){
            if(is_lit[i]){
                i++;
            }
            else{
                additional_bulbs++;
                i+=3;
            }
        }
        return additional_bulbs;
    }
};