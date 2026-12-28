
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int ans = 0;
        int right = 0;

        for (int i = 0; i < n; i++) {
            if (lights[i]) {
                int pos = max(0,i-lights[i]);
                lights[pos] = max(lights[i], lights[pos]);
            }
        }
           
        for(int i = 0; i<n; i++){
            if(lights[i] == 0 && right == 0){
                ans++;
                right = 3;   
            }
            right--;
            right = max(right, lights[i]);
        }

        return ans;
    }
};
